
class Solution {
public:

    long long solve(
        int idx,
        vector<int>& nums,
        vector<int>& cost,
        int k,
        vector<long long>& prefixNum,
        vector<long long>& prefixCost,
        vector<long long>& dp
    ) {

        if(idx == 0) return 0;

        if(dp[idx] != -1)
            return dp[idx];

        long long mini = LLONG_MAX;
        int n = nums.size();

        for(int j = 0; j < idx; j++) {

            long long sumNum = prefixNum[idx];

            long long sumCost =
                prefixCost[idx] - prefixCost[j];

            long long currentCost =
                sumNum * sumCost +
                1LL * k * (prefixCost[n] - prefixCost[j]);

            long long remainingCost = solve(
                j, nums, cost, k,
                prefixNum, prefixCost, dp
            );

            mini = min(
                mini,
                currentCost + remainingCost
            );
        }

        return dp[idx] = mini;
    }

    long long minimumCost(
        vector<int>& nums,
        vector<int>& cost,
        int k
    ) {

        int n = nums.size();

        vector<long long> prefixNum(n + 1, 0);
        vector<long long> prefixCost(n + 1, 0);

        for(int i = 0; i < n; i++) {
            prefixNum[i + 1] =
                prefixNum[i] + nums[i];

            prefixCost[i + 1] =
                prefixCost[i] + cost[i];
        }

        vector<long long> dp(n + 1, -1);

        return solve(
            n, nums, cost, k,
            prefixNum, prefixCost, dp
        );
    }
};
