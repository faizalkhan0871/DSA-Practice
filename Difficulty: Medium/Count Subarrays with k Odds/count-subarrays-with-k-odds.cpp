class Solution {
public:

    int atMost(vector<int>& arr, int k) {

        int left = 0;
        int oddCount = 0;
        int count = 0;

        for(int right = 0; right < arr.size(); right++) {

            // current element odd hai
            if(arr[right] % 2 != 0) {
                oddCount++;
            }

            // agar k se zyada odd ho gaye
            while(oddCount > k) {

                if(arr[left] % 2 != 0) {
                    oddCount--;
                }

                left++;
            }

            // current right par jitne valid subarrays hain
            count += right - left + 1;
        }

        return count;
    }

    int countSubarrays(vector<int>& arr, int k) {

        return atMost(arr, k) - atMost(arr, k - 1);
    }
};