class Solution {
public:
    vector<double> getMedian(vector<int>& arr) {

        priority_queue<int> maxHeap;

        priority_queue<int, vector<int>, greater<int>> minHeap;

        vector<double> ans;

        for(int x : arr) {

            // Insert element
            if(maxHeap.empty() || x <= maxHeap.top()) {
                maxHeap.push(x);
            }
            else {
                minHeap.push(x);
            }

            // Balance both heaps
            if(maxHeap.size() > minHeap.size() + 1) {
                minHeap.push(maxHeap.top());
                maxHeap.pop();
            }
            else if(minHeap.size() > maxHeap.size()) {
                maxHeap.push(minHeap.top());
                minHeap.pop();
            }

            // Calculate median
            if(maxHeap.size() > minHeap.size()) {
                ans.push_back(maxHeap.top());
            }
            else {
                double median = (maxHeap.top() + minHeap.top()) / 2.0;
                ans.push_back(median);
            }
        }

        return ans;
    }
};