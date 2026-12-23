class Solution {
public:
    int minCost(vector<int>& arr) {

        priority_queue<int, vector<int>, greater<int>> pq;

        // Insert all ropes into min heap
        for(int x : arr) {
            pq.push(x);
        }

        int totalCost = 0;

        // Connect until only one rope remains
        while(pq.size() > 1) {

            int first = pq.top();
            pq.pop();

            int second = pq.top();
            pq.pop();

            int cost = first + second;

            totalCost += cost;

            pq.push(cost);
        }

        return totalCost;
    }
};