class Solution {
public:
    int solveusingrec(string word1, string word2 , int i , int j){
        if(i == word1.length()){
            return word2.length() - j;
        }
        if(j == word2.length()){
            return word1.length() - i;
        }
        int ans = 0;
        if(word1[i] == word2[j]){
            ans = solveusingrec(word1 , word2 , i+1 , j+1);
        }
        else{
            int replace = 1 + solveusingrec(word1 , word2 , i+1,j+1);
            int insert = 1 + solveusingrec(word1 , word2 , i , j+1);
            int deletee = 1 + solveusingrec(word1 , word2 , i+1 ,j);
            ans = min(replace , min(insert,deletee));
        }
        return ans;
    }

    int solveusingtab(string word1, string word2){
        vector<vector<int>> dp(word1.length() +1, vector<int>(word2.length() +1, 0));
        for(int i =0;i<word1.length();i++){
            dp[i][word2.length()] = word1.length() - i;
        }

         for(int i =0;i<word2.length();i++){
            dp[word1.length()][i] = word2.length() - i;
        }

        for(int i = word1.length()-1;i>=0;i--){
            for(int j = word2.length()-1;j>=0;j--){
                if(word1[i] == word2[j]){
            dp[i][j] = dp[i+1][j+1];
        }
        else{
            int replace = 1 + dp[i+1][j+1];
            int insert = 1 + dp[i][j+1];
            int deletee = 1 + dp[i+1][j];
            dp[i][j] = min(replace , min(insert,deletee));
        }
            }
        }
        return dp[0][0];
    }

    int minDistance(string word1, string word2) {
    // int i = 0;
    // int j = 0;
    int ans = solveusingtab(word1,word2);
    return ans;
    }
};