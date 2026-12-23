class Solution {
public:
    vector<int> topKFreq(vector<int>& arr, int k) {
        unordered_map<int, int> mp;

        for(int x : arr) {
            mp[x]++;
        }

        vector<pair<int, int>> v;

        for(auto it : mp) {
            v.push_back({it.first, it.second});
        }

        sort(v.begin(), v.end(), [](pair<int,int> a, pair<int,int> b) {
            if(a.second == b.second)
                return a.first > b.first;

            return a.second > b.second;
        });

        vector<int> ans;

        for(int i = 0; i < k; i++) {
            ans.push_back(v[i].first);
        }

        return ans;
    }
};