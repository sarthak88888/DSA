class Solution {
public:
    int solveUsingRec(vector<int>& coins, int amount){
        //base case
        if(amount == 0){
            return 0;
        }
        //iss amount ko creat i try every coin
        int mini = INT_MAX;
        for(int i =0; i<coins.size();i++){
            if(coins[i]<= amount){
                int recursionKaAns = solveUsingRec(coins, amount -coins[i]);
                //recursion k ans can we valid or invalid
                if(recursionKaAns != INT_MAX){
                    //got valid answer may be or may not be min ans
                    mini = min(mini , 1 + recursionKaAns);
                }
            }
        }
        return mini;
    }
    //Rec + MEM
     int solveUsingMem(vector<int>& coins, int amount, vector<int>& dp){
        //base case
        if(amount == 0){
            return 0;
        }
        if(dp[amount] != -1){
            return dp[amount];
        }
        //iss amount ko creat i try every coin
        int mini = INT_MAX;
        for(int i =0; i<coins.size();i++){
            if(coins[i]<= amount){
                int recursionKaAns = solveUsingMem(coins, amount -coins[i], dp);
                //recursion k ans can we valid or invalid
                if(recursionKaAns != INT_MAX){
                    //got valid answer may be or may not be min ans
                    mini = min(mini , 1 + recursionKaAns);
                }
            }
        }
        dp[amount] = mini;
        return mini;
    }

    int coinChange(vector<int>& coins, int amount) {
        int n = amount;
        vector<int> dp(n+1, -1);
        int ans = solveUsingMem(coins, amount, dp);
        
        if(ans == INT_MAX){
            return -1;
        }
        else{
            return ans;
        }
    }
};