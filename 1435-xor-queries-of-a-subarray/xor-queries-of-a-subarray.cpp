class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {
        vector<int>prefix(arr.size()+1,0);
        for(int i=1; i<prefix.size(); i++){
            prefix[i]=prefix[i-1]^arr[i-1];
        }
        vector<int>ans;
        for(int i=0; i<queries.size(); i++){
            ans.push_back(prefix[queries[i][1]+1]^prefix[queries[i][0]]);
        }
        return ans;
    }
};