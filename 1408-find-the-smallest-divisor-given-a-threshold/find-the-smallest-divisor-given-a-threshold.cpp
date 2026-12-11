
class Solution {
private:
    bool isSumSmallEnough(vector<int>& nums, int divisor, int threshold) {
        long long total = 0;

        for (int num : nums) {
            total += (num + divisor - 1) / divisor;

            if (total > threshold) {
                return false;
            }
        }

        return true;
    }

public:
    int smallestDivisor(vector<int>& nums, int threshold) {

        int low = 1;
        int high = *max_element(nums.begin(), nums.end());

        int ans = high;

        while (low <= high) {

            int mid = low + (high - low) / 2;

            if (isSumSmallEnough(nums, mid, threshold)) {

                ans = mid;
                high = mid - 1;

            } else {

                low = mid + 1;
            }
        }

        return ans;
    }
};
