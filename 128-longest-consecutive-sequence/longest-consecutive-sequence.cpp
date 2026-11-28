class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> values(nums.begin(),nums.end());
        int longestLength =0;

        //examine every distinct value as a possible seq
        for(int value : values){
            if(values.count(value -1)){
                continue;
            }
            int currentLength =1;
            int nextValue = value + 1;
            // Extend the sequence while each next consecutive value exists.
            while(values.count(nextValue)){
                currentLength++;
                nextValue++;
            }
            longestLength = max(longestLength, currentLength);
        }
        return longestLength;
    }
};