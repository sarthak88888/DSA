class SnapshotArray {
public:
    unordered_map<int , vector<pair<int,int>>>m;
    int snapid;
    SnapshotArray(int length) {
      snapid = 0;
    }
    
    void set(int index, int val) {
          
        if(m.find(index) != m.end()){
            if(snapid == m[index].back().first){
                m[index].back().second = val;
                return;
            }
        }
        m[index].push_back({snapid , val});
    }
    
    int snap() {
      snapid++;
      return snapid-1;
    }
    
    int get(int index, int snap_id) {
          if (m.find(index) == m.end()) return 0;
        int l = 0;
        int r = m[index].size()-1;
        int ans = 0;
        int mid = l + (r-l)/2;
       while (l <= r) {
            int mid = l + (r - l) / 2;

            if (m[index][mid].first <= snap_id) {
                ans = m[index][mid].second;
                l = mid + 1;
            }
            else {
                r = mid - 1;
            }
        }

        return ans;
    }
};

/**
 * Your SnapshotArray object will be instantiated and called as such:
 * SnapshotArray* obj = new SnapshotArray(length);
 * obj->set(index,val);
 * int param_2 = obj->snap();
 * int param_3 = obj->get(index,snap_id);
 */