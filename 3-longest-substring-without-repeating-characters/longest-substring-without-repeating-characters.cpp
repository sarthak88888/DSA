class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> st;

        int left = 0;
        int longestSubstring = 0;

        for(int right =0; right< s.size(); right++){
            while(st.count(s[right])){
                st.erase(s[left]);

                left++;
            }
            st.insert(s[right]);
            longestSubstring = max(longestSubstring, right - left+1);
        }
        return longestSubstring;
    }
};