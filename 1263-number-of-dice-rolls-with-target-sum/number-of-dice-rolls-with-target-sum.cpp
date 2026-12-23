class Solution {
public:
long long int mod = 1000000007;
int solveUsingRec(int n , int k, int target){
    //base case
    if(n<0 || target<0){
        return 0;
    }
    if(n ==0 && target ==0){
        return 1;
    }
    if(n == 0 && target !=0){
        return 0;
    }
    if(n != 0 && target == 0){
        return 0;
    }
    int ans = 0;
    for(int val =1; val<= k; val++){
        ans = ans + solveUsingRec(n-1,k,target-val);
    }
    return ans;
}
//2Dp rec+Mem
int solveUsingMem(int n , int k, int target, vector<vector<long long int>> &dp){
    //base case
    if(n<0 || target<0){
        return 0;
    }
    if(n ==0 && target ==0){
        return 1;
    }
    if(n == 0 && target !=0){
        return 0;
    }
    if(n != 0 && target == 0){
        return 0;
    }
    if(dp[n][target] != -1){
        return dp[n][target];
    }
   long long  int ans = 0;
    for(int val =1; val<= k; val++){
        ans = (ans%mod + solveUsingMem(n-1,k,target-val,dp)%mod)%mod;
    }
    dp[n][target] = ans;
    return ans;
}


    int numRollsToTarget(int n, int k, int target) {
        vector<vector<long long int>> dp(n+1, vector<long long int>(target+1,-1));
        int ans = solveUsingMem(n,k,target,dp);
        return ans;
    }
};