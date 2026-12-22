class Solution {
public:
    int solveUsingMem(vector<int>& nums, int index,vector<int>& dp){
        //base case
        if(index >= nums.size()){
            return 0;
        }
        if(dp[index] != -1){
            return dp[index];
        }
        int include = nums[index] + solveUsingMem(nums,index+2,dp);
        int exclude = 0 + solveUsingMem(nums,index+1,dp);
        int ans = max(include ,exclude);
        dp[index] =ans;
        return ans;
    }
    // Rec + meoisation
    int rob(vector<int>& nums) {
         int n = nums.size();
        int index =0;
        vector<int> dp(n+1,-1);
        int ans = solveUsingMem(nums,index,dp);
        return ans ;
    }
};