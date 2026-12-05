class Solution {
public:
    int countTriplets(vector<int>& arr) {
        vector<int>prefixXor(arr.size()+1,0);
        for(int i=1; i<prefixXor.size(); i++){
            prefixXor[i]=prefixXor[i-1]^arr[i-1];
        }
        unordered_map<int,int>count;
        unordered_map<int,int>indexSum;
        int ans=0;
        for(int r=0; r<prefixXor.size(); r++){
            int j = prefixXor[r];
            ans += count[j]*(r-1)-indexSum[j];
            count[j]++;
            indexSum[j]+=r;
        }
        return ans;
    }
};