class Solution {
public:
    typedef pair<int , string> p;
    vector<string> topKFrequent(vector<string>& words, int k) {
    unordered_map<string,int> m;
    for(auto &word : words){
        m[word]++;
    }
   auto cmp = [](const p& a, const p& b){
    if(a.first != b.first) return a.first > b.first; // min-heap by freq
    return a.second < b.second;                       // max-heap by string (pop larger)
};
priority_queue<p, vector<p>, decltype(cmp)> pq(cmp);
    for(auto &it : m){
        string s = it.first;
        int freq = it.second;
        pq.push({freq,s});
        if(pq.size()>k) pq.pop();
     }
     vector<string> ans;
     while(!pq.empty()){
        ans.push_back(pq.top().second);
        pq.pop();
     }
     reverse(ans.begin(),ans.end());
     return ans;
    }
};