class Solution {
public:
    void solve(int n, int k ,  vector<vector<int>> &result ,vector<int> &temp , int index){
       
        if(temp.size() == k){
            result.push_back(temp);
            return;
        }

        for(int i = index; i<=n;i++){
            temp.push_back(i);
            solve(n,k,result,temp,i+1);
            temp.pop_back();
        }
    }
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> result;
        vector<int> temp;
        int index = 1;
        solve(n,k,result,temp , index);
        return result;
    }
};