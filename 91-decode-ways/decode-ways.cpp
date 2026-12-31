class Solution {
public:
    int solveRE(string& s, int i ){
        if(i== s.size()) return 1;

        //the only explicit case to handle that the ans can not start with'0'
        if(s[i] =='0') return 0;

        //take s[i] alone
        int ways = solveRE(s,i+1);

        //let's try to take s[i] ans s[i+1]
        if(i+1 < s.size()){
            int n = (s[i] -'0') * 10 +(s[i+1]-'0');
            if(n >=10 && n<= 26){
                ways += solveRE(s,i+2);
            }
        }
        return ways;
    } 
       int solveTD(string& s, int i, vector<int>& dp ){
        if(i== s.size()) return 1;

        //the only explicit case to handle that the ans can not start with'0'
        if(s[i] =='0') return 0;


          if(dp[i] != -1) return dp[i];
        //take s[i] alone
        int ways = solveTD(s,i+1,dp);

        //let's try to take s[i] ans s[i+1]
        if(i+1 < s.size()){
            int n = (s[i] -'0') * 10 +(s[i+1]-'0');
            if(n >=10 && n<= 26){
                ways += solveTD(s,i+2,dp);
            }
        }
        return dp[i]= ways;
    } 
    
    int numDecodings(string s) {
        vector<int>dp(s.size()+1,-1);   
        return solveTD(s, 0, dp);
    }
};