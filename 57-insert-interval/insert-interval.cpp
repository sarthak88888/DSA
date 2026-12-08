class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        if(intervals.empty()) return {newInterval};
       int n = intervals.size();
        vector<vector<int>> ans;
        int index = 0;
        while(index < n && newInterval[0] > intervals[index][1]){
            ans.push_back(intervals[index]);
            index++;
        }
       int start = index;
        while(index < n && newInterval[1] >= intervals[index][0]){
            index++;
        }
       if(start != index) {
            int end = index - 1;

            ans.push_back({
                min(newInterval[0], intervals[start][0]),
                max(newInterval[1], intervals[end][1])
            });
        }
        else {
            ans.push_back(newInterval);
        }
        while(index < intervals.size()){
            ans.push_back(intervals[index]);
            index++;
        }
        return ans;
    }
};