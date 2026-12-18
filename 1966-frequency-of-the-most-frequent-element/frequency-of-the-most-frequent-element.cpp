
class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {

        int maxi = 0;

        // Step 1: Sort the array
        sort(nums.begin(), nums.end());

        // Step 2: Maintain the window sum
        long long sum = 0;

        int i = 0;
        int j = 0;

        // Step 3: Sliding window
        while (j < nums.size()) {

            sum += nums[j];

            // Step 4: Shrink window if operations exceed k
            while (1LL * nums[j] * (j - i + 1) - sum > k) {

                sum -= nums[i];
                i++;
            }

            // Step 5: Update maximum frequency
            maxi = max(maxi, j - i + 1);

            j++;
        }

        return maxi;
    }
};
