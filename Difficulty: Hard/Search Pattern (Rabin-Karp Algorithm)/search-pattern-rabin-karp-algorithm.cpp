class Solution {
public:
    vector<int> rabinKarp(string &text, string &pattern) {

        vector<int> ans;
        int n = text.size();
        int m = pattern.size();

        for(int i = 0; i <= n - m; i++) {

            if(text.substr(i, m) == pattern) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};