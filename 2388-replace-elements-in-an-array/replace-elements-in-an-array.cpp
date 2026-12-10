class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        for(int i=0; i<nums.size(); i++){
            mp[nums[i]]=i;
        }
        for(int i=0; i<operations.size(); i++){
            int oldVal = operations[i][0];
            int newVal = operations[i][1];

            int oldIdx=mp[oldVal];
            nums[oldIdx]=newVal;
            mp.erase(oldVal);
            mp[newVal]=oldIdx;
        }
        return nums;   
    }
};