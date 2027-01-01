class Solution {
public:
    string convertToTitle(int n) {
        string s = "";
        if(n==0) return s;
        if(n%26==0) s+='Z';
        else s+=n%26+'A'-1;
        return convertToTitle((n-1)/26)+s;
    }
};