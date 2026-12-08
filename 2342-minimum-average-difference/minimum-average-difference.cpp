class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefix(n, 0);
        prefix[0] = nums[0];
        for (int i = 1; i < n; ++i) {
            prefix[i] = prefix[i - 1] + nums[i];
        }
        
        long long totalSum = prefix[n - 1];
        long long minDiff = LLONG_MAX;
        int bestIndex = 0;

        for (int i = 0; i < n; ++i) {
            long long leftSum = prefix[i];
            long long rightSum = totalSum - prefix[i];
            
            long long leftAvg = leftSum / (i + 1);
            long long rightAvg = (i == n - 1) ? 0 : rightSum / (n - i - 1);
            
            long long diff = abs(leftAvg - rightAvg);
            
            if (diff < minDiff) {
                minDiff = diff;
                bestIndex = i;
            }
        }
        
        return bestIndex;
    }
};
