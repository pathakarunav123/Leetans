class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if(n<=2) return n;
        vector<long long>diff(n-1);
        for(int i=0; i<n-1;i++){
            diff[i]=1LL*nums[i+1]-nums[i];
        }

        int m = n-1;
        vector<int>leftRun(m,1);
        vector<int>rightRun(m,1);

        for(int i=1; i<m; i++){
            if(diff[i]==diff[i-1]){
                leftRun[i]=leftRun[i-1]+1;
            }
        }
        for(int i=m-2; i>=0; i--){
            if(diff[i]==diff[i+1]){
                rightRun[i]=rightRun[i+1]+1;
            }
        }

        int ans =2;
         for (int i = 0; i < m; i++) {
            ans = max(ans, leftRun[i] + 1);
        }

        for (int k = 0; k < n; k++) {
            if (k + 1 < n) {
                int len = 2;

                if (k + 1 < m) {
                    len += rightRun[k + 1];
                }

                ans = max(ans, len);
            }

            if (k - 1 >= 0) {
                int len = 2;

                if (k - 2 >= 0) {
                    len += leftRun[k - 2];
                }

                ans = max(ans, len);
            }

            if (k > 0 && k < n - 1) {

                long long sum =
                    1LL * nums[k - 1] + nums[k + 1];

                if (sum % 2 == 0) {

                    long long d =
                        (1LL * nums[k + 1] - nums[k - 1]) / 2;

                    int left = 0;
                    int right = 0;

                    if (k - 2 >= 0 && diff[k - 2] == d) {
                        left = leftRun[k - 2];
                    }

                    if (k + 1 < m && diff[k + 1] == d) {
                        right = rightRun[k + 1];
                    }

                    int len = left + 3 + right;

                    ans = max(ans, len);
                }
            }
        }

        return ans;
        
    }
};