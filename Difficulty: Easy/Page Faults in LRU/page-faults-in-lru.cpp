class Solution {
  public:
    int pageFaults(vector<int> &pages, int c) {
        list<int> lru;
        unordered_map<int, list<int>::iterator> mp;

        int faults = 0;

        for(int page : pages) {
            if(mp.find(page) != mp.end()) {
                lru.erase(mp[page]);
            }
            else {
                faults++;

                if(lru.size() == c) {
                    int leastUsed = lru.back();
                    mp.erase(leastUsed);
                    lru.pop_back();
                }
            }

            lru.push_front(page);
            mp[page] = lru.begin();
        }

        return faults;
    }
};