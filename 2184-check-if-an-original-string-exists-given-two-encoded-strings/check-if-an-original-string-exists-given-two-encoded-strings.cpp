
class Solution {
public:
    int n, m;
    vector<vector<unordered_map<int, bool>>> dp;

    bool solve(int i, int j, int diff,
               string &s1, string &s2) {

        if (i == n && j == m) {
            return diff == 0;
        }

        if (dp[i][j].count(diff)) {
            return dp[i][j][diff];
        }

        bool ans = false;

      
        if (i < n && isdigit(s1[i])) {

            int num = 0;

            for (int k = i; k < min(n, i + 3); k++) {

                if (!isdigit(s1[k])) break;

                num = num * 10 + (s1[k] - '0');

                if (solve(k + 1, j, diff + num, s1, s2)) {
                    ans = true;
                    break;
                }
            }
        }

        if (!ans && j < m && isdigit(s2[j])) {

            int num = 0;

            for (int k = j; k < min(m, j + 3); k++) {

                if (!isdigit(s2[k])) break;

                num = num * 10 + (s2[k] - '0');

                if (solve(i, k + 1, diff - num, s1, s2)) {
                    ans = true;
                    break;
                }
            }
        }

        if (!ans && i < n && j < m &&
            diff == 0 &&
            isalpha(s1[i]) && isalpha(s2[j])) {

            if (s1[i] == s2[j]) {
                ans = solve(i + 1, j + 1, 0, s1, s2);
            }
        }
  
        if (!ans && diff > 0 && j < m &&
            isalpha(s2[j])) {

            ans = solve(i, j + 1, diff - 1, s1, s2);
        }

        if (!ans && diff < 0 && i < n &&
            isalpha(s1[i])) {

            ans = solve(i + 1, j, diff + 1, s1, s2);
        }

        return dp[i][j][diff] = ans;
    }

    bool possiblyEquals(string s1, string s2) {

        n = s1.size();
        m = s2.size();

        dp.resize(n + 1);

        for (int i = 0; i <= n; i++) {
            dp[i].resize(m + 1);
        }

        return solve(0, 0, 0, s1, s2);
    }
};
