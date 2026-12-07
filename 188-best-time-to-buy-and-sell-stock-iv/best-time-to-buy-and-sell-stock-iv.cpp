class Solution {
public:
    int solveusingmem(int k, vector<int>& prices,int index, int buy, vector<vector<vector<int>>> &dp){
       if(index == prices.size() || k == 0){
        return 0;
       }
    if(dp[index][buy][k]!=-1){
        return dp[index][buy][k];
    }
       if(buy){
        return dp[index][buy][k] = max(-prices[index]+solveusingmem(k,prices,index+1,0,dp),solveusingmem(k,prices,index+1,1,dp));
       }

       return dp[index][buy][k] = max(prices[index]+solveusingmem(k-1,prices,index+1,1,dp),solveusingmem(k , prices , index+1,0,dp));
    }
    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();
         if(k >= n/2) {
            int profit = 0;
            for(int i = 1; i < n; i++) {
                if(prices[i] > prices[i-1])
                    profit += prices[i] - prices[i-1];
            }
            return profit;
        }
        vector<vector<vector<int>>> dp(prices.size()+1 , vector<vector<int>>(2 , vector<int>(k+1,-1)));
      
       return solveusingmem(k,prices,0,1,dp);
    }
};