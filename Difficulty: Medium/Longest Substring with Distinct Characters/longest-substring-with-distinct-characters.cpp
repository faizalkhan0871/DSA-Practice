class Solution {
  public:
    int longestUniqueSubstr(string &s) {
        unordered_map<char, int> mp;

        int left = 0;
        int maxLen = 0;

        for(int right = 0; right < s.size(); right++) {

            char ch = s[right];

            if(mp.find(ch) != mp.end() && mp[ch] >= left) {
                left = mp[ch] + 1;
            }

            mp[ch] = right;

            int len = right - left + 1;

            maxLen = max(maxLen, len);
        }

        return maxLen;
    }
};