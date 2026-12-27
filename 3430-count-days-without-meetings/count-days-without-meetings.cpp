class Solution {
public:
    int countDays(int days, vector<vector<int>>& meetings) {
        sort(meetings.begin(), meetings.end());

        int ans =0;
        int prevEnd =0;

        for(int i =0; i<meetings.size();i++){
            int s = meetings[i][0];
            int e = meetings[i][1];

            //count free days befor last meeting
            if(s > prevEnd){
                ans += s- prevEnd -1;
            }
            //merge overlapping meeting

            prevEnd =max(prevEnd,e);
        }
        ans += days - prevEnd;

        return ans;
    }
};