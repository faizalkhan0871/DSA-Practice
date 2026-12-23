class Solution {
public:
    vector<int> mergeArrays(vector<vector<int>>& mat) {

        // {value, row, column}
        priority_queue<
            vector<int>,
            vector<vector<int>>,
            greater<vector<int>>
        > pq;

        int n = mat.size();

        // Insert first element of every row
        for(int i = 0; i < n; i++) {
            pq.push({mat[i][0], i, 0});
        }

        vector<int> ans;

        while(!pq.empty()) {

            auto top = pq.top();
            pq.pop();

            int value = top[0];
            int row = top[1];
            int col = top[2];

            ans.push_back(value);

            // Insert next element from same row
            if(col + 1 < mat[row].size()) {
                pq.push({mat[row][col + 1], row, col + 1});
            }
        }

        return ans;
    }
};