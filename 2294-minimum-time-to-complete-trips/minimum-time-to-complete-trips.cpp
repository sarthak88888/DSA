class Solution {
public:
    int n;
    bool check(long long t  , vector<int>& time, int totaltrips){
        int trips = 0;
        for(int i =0;i<n;i++){
            trips = trips + (t / time[i]);
            if(trips >= totaltrips) return true;
        }
        return false;

    }
    long long minimumTime(vector<int>& time, int totalTrips) {
        n = time.size();
        long long l = 1;
        long long r = (long long )*min_element(begin(time) , end(time)) * totalTrips;
        long long ans = 0;
        long long mid = l + (r-l)/2;
        while(l <= r){
            if(check(mid , time , totalTrips)){
                ans = mid;
                r = mid-1;
            }else{
                l = mid+1;
            }
            mid = l + (r-l)/2;
        }
    return ans;
    }
};