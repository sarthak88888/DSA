class Solution {
public:
    int solve(vector<int>& nums, int k){
        unordered_map<int,int> m;
        int count =0;
        int n = nums.size();
        int i = 0;
        for(int j = 0; j < n;j++){
            m[nums[j]]++;
            while(m.size() > k){
                m[nums[i]]--;
                if(m[nums[i]] == 0) m.erase(nums[i]);
                i++;
            }
            count += j-i+1;
           
        }
        return count;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return solve(nums , k) - solve(nums ,k-1);
    }
};