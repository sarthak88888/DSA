class Solution {
public:
    int characterReplacement(string s, int k) {
        int counts[26] ={0};
        int maxC =0;
        int ans =0;
        int i =0;

        for(int j =0; j<s.length();j++){
            //Expand window
            counts[s[j]-'A']++;

            maxC = max(maxC, counts[s[j]-'A']);
            //shrink window
            while((j-i+1)- maxC>k){
                counts[s[i] - 'A']--;
                i++;
            }
            //update answer
            ans = max(ans, j-i+1);
        }
        return ans;
    }
};