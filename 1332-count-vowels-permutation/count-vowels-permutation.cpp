class Solution {
public:
    int MOD = 1e9+7;
    int countVowelPermutation(int n) {
        vector<vector<int>>prev={{1},{0,2},{0,1,3,4},{2,4},{0}};
        vector<long long>dp(5,1);
        vector<long long>newDP(5,0);
        for(int len=2; len<=n; len++){
            for(int i=0; i<5; i++){
                newDP[i]=0;
                for(int j=0; j<prev[i].size(); j++){
                    int p = prev[i][j];
                    newDP[i]=(newDP[i]+dp[p])%MOD;
                }
            }
            dp=newDP;
        }
        long long ans =0;
        for(int i=0; i<dp.size(); i++){
            ans=(ans+dp[i])%MOD;
        }
        return ans;
    }
};