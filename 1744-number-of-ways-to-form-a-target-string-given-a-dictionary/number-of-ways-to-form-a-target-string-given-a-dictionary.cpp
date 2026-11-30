class Solution {
public:
    int MOD = 1e9+7;
    int solve(int i, int k, vector<vector<long long>>&dp,string &target,vector<vector<long long>>&freq,vector<string>& words){
        if(i==target.size()) return 1;
        if(k==words[0].size()) return 0;
        if(target.size()-i > freq.size()-k) return 0;
        if(dp[i][k]!=-1) return dp[i][k];
        long long skip = solve(i,k+1,dp,target,freq,words);
        long long take =0;
         int  count = freq[k][target[i]-'a'];
        if(count>0){
            take = ((1LL)*count*solve(i+1,k+1,dp,target,freq,words))%MOD;
        }
        return dp[i][k]=(take + skip)%MOD;
    }
    int numWays(vector<string>& words, string target) {
        int m = words[0].size();
        int n = target.size();
        vector<vector<long long>> freq(m, vector<long long>(26, 0));
        for(int k=0; k<words[0].size(); k++){
            for(int i=0; i<words.size(); i++){
                freq[k][words[i][k]-'a']++;
            }
        }
        vector<vector<long long>>dp(n+1,vector<long long>(m+1,-1));
        long long ans = solve(0,0,dp,target,freq,words);
        return ans;
    }
};