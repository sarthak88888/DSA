class Solution {
public:
    vector<int> findRightInterval(vector<vector<int>>& intervals) {
        map<int,int> m;
        for(int i = 0; i<intervals.size();i++){
            m[intervals[i][0]] = i;
        }
        vector<int> ans;
        for(auto interval : intervals){
            auto itr = m.lower_bound(interval[1]);
            if(itr != m.end()) ans.push_back(itr->second);
            else { ans.push_back(-1);}
        }
        return ans;
    }
};