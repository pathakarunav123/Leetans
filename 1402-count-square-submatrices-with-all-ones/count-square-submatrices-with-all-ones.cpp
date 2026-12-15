class Solution {
public:
    int solve(int i, int j, int m, int n, vector<vector<int>>&dp, vector<vector<int>>&matrix){
        if(i>=m || j>=n) return 0;
        if(matrix[i][j]==0)return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        return dp[i][j] = 1+min({solve(i,j+1,m,n,dp,matrix),solve(i+1,j,m,n,dp,matrix),solve(i+1,j+1,m,n,dp,matrix)});
    }
    int countSquares(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        vector<vector<int>>dp(m,vector<int>(n,-1));
        int ans =0;
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                ans+=solve(i,j,m,n,dp,matrix);
            }
        }
        return ans;
    }
};