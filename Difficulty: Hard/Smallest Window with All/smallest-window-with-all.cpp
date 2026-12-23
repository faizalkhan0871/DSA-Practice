class Solution {
public:
    string minWindow(string &s, string &p) {
        int n = s.size();
        int m = p.size();

        if(m > n) return "";

        int need[26] = {0};
        int window[26] = {0};

        for(char ch : p) {
            need[ch - 'a']++;
        }

        int left = 0;
        int formed = 0;
        int minLen = INT_MAX;
        int start = -1;

        for(int right = 0; right < n; right++) {
            char ch = s[right];
            window[ch - 'a']++;

            if(need[ch - 'a'] > 0 &&
               window[ch - 'a'] <= need[ch - 'a']) {
                formed++;
            }

            while(formed == m) {
                int len = right - left + 1;

                if(len < minLen) {
                    minLen = len;
                    start = left;
                }

                char leftChar = s[left];
                window[leftChar - 'a']--;

                if(need[leftChar - 'a'] > 0 &&
                   window[leftChar - 'a'] < need[leftChar - 'a']) {
                    formed--;
                }

                left++;
            }
        }

        if(start == -1) return "";

        return s.substr(start, minLen);
    }
};