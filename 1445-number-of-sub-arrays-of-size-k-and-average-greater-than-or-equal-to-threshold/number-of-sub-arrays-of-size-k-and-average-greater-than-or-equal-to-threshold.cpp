class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {

        int sum = 0;
        int count = 0;
        int n = arr.size();

        // First window
        for(int i = 0; i < k; i++) {
            sum += arr[i];
        }

        if(sum >= k * threshold) {
            count++;
        }

        // Sliding window
        for(int right = k; right < n; right++) {

            sum -= arr[right-k];
            sum += arr[right];

            if(sum >= k * threshold) {
                count++;
            }
        }

        return count;
    }
};