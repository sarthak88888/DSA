class Solution {
public:

    static constexpr int MOD = 1000000007;

    int singleWays(char ch) {

        if(ch == '0')
            return 0;

        if(ch == '*')
            return 9;

        return 1;
    }

    int doubleWays(char a, char b) {

        if(a == '*' && b == '*')
            return 15;

        if(a == '*') {

            if(b <= '6')
                return 2;

            return 1;
        }

        if(b == '*') {

            if(a == '1')
                return 9;

            if(a == '2')
                return 6;

            return 0;
        }

        int num = (a-'0') * 10 + (b-'0');

        return num >= 10 && num <= 26;
    }

    int solveTD(string& s, int i, vector<int>& dp) {

        // Base cases
        if(i == s.size())
            return 1;

        if(s[i] == '0')
            return 0;

        // Memoization
        if(dp[i] != -1)
            return dp[i];

        // Take one digit
        long long ways =
            1LL * singleWays(s[i])
            * solveTD(s, i+1, dp);

        // Take two digits
        if(i+1 < s.size()) {

            ways += 1LL * doubleWays(s[i], s[i+1])
                    * solveTD(s, i+2, dp);
        }

        return dp[i] = ways % MOD;
    }

    int numDecodings(string s) {

        vector<int> dp(s.size()+1, -1);

        return solveTD(s, 0, dp);
    }
};