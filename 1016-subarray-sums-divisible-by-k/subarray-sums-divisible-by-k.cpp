class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        vector<int>prefix(nums.size()+1,0);
        for(int i=1; i<prefix.size(); i++){
            prefix[i]=prefix[i-1]+nums[i-1];
        }
        unordered_map<int,int>mp;
        int ans =0;
        for(int i=0; i<prefix.size(); i++){
            int j = (prefix[i]%k+k)%k;
            if(mp.find(j)!=mp.end()){
              ans+=mp[j];
            }
            mp[j]++;
        }
        return ans;
    }
};