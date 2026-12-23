class Solution {
public:
    int solveUsingRec(vector<int>& arr, int curr, int prev){
        //base case
          if(curr >= arr.size()){
            return 0;
          }
        //1need to do baki resursion kare g
        int includeAns = 0;
        if(prev ==-1 || arr[curr] > arr[prev]){
            includeAns = 1+ solveUsingRec(arr, curr+1, curr);
        }
        int excludeAns = 0 + solveUsingRec(arr, curr+1, prev);
        int finalAns = max(includeAns, excludeAns);
        return finalAns;
    }
    //top down 
    int solveUsingMem(vector<int>& arr, int curr, int prev,  vector<vector<int> > &dp){
        //base case
          if(curr >= arr.size()){
            return 0;
          }
          //check if ans already exist
          if(dp[curr][prev+1] != -1){
            return dp[curr][prev+1];
          }
        //1need to do baki resursion kare g
        int includeAns = 0;
        if(prev ==-1 || arr[curr] > arr[prev]){
            includeAns = 1+ solveUsingMem(arr, curr+1, curr,dp);
        }
        int excludeAns = 0 + solveUsingMem(arr, curr+1, prev, dp);
        int finalAns = max(includeAns, excludeAns);
        //store the ans
        dp[curr][prev+1] = finalAns;
        return finalAns;
    }

    int lengthOfLIS(vector<int>& nums) {
        
        int prev = -1;
        int curr = 0;
        //2d dp 
        int n = nums.size();
        vector<vector<int> > dp(n+1, vector<int>(n+1, -1));
        int ans = solveUsingMem(nums, curr, prev,dp);
        return ans;
    }
};