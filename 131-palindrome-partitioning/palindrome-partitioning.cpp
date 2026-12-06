
class Solution {
public:
    vector<vector<string>> ans;
    vector<string> path;

    void solve(string s, int index) {

        // Base case
        if (index == s.length()) {
            ans.push_back(path);
            return;
        }

        for (int i = index; i < s.length(); i++) {

            // Extract substring
            string str = s.substr(index, i - index + 1);

            // Check palindrome using string
            string rev = str;
            reverse(rev.begin(), rev.end());

            if (str == rev) {

                // Choose
                path.push_back(str);

                // Explore
                solve(s, i + 1);

                // Backtrack
                path.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {
        solve(s, 0);
        return ans;
    }
};
