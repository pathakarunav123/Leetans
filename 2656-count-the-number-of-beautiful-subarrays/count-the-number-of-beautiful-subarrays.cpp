class Solution {
public:
    long long beautifulSubarrays(vector<int>& nums) {
        vector<int>prefixXor(nums.size()+1,0);
        for(int i=1; i<prefixXor.size(); i++){
            prefixXor[i]=prefixXor[i-1]^nums[i-1];
        }
        unordered_map<long long,long long>mp;
        long long ans=0;
        for(int i=0; i<prefixXor.size(); i++){
            if(mp.find(prefixXor[i])!=mp.end()){
                ans+=mp[prefixXor[i]];
            }
            mp[prefixXor[i]]++;
        }
        return ans;
    }
};