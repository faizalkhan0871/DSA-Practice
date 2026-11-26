class Solution {
  public:
    int kthSmallest(vector<int> &arr, int k) {
        // code here
        priority_queue<int,vector<int>,greater<int>>pq;
        int n = arr.size();
        
        for(int i = 0 ; i < n ; i++){
            pq.push(arr[i]);
            
        }
        for(int i = 0 ; i < k-1 ; i++){
            pq.pop();
        }
        return pq.top();
    }
};