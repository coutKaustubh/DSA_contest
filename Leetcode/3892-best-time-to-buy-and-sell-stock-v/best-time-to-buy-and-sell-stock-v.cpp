//if you are reading this on first read all tle sequentially to understand this
class Solution {
public:
    long long maximumProfit(vector<int>& prices, int k) {
        long long n = prices.size();
        vector<vector<vector<long long>>> dp(n + 1, vector<vector<long long>>(3, vector<long long>(k + 1, 0)));

        for (int i = 0; i <= n; i++) {
            for (int j = 0; j < 3; j++) {
                dp[i][j][0] = 0;
            }
        }

        for (int j = 0; j < 3; j++) {
            for (int z = 0; z <= k; z++) {
                if (j == 0)
                    dp[n][j][z] = 0;
                else
                    dp[n][j][z] = -1e9;
            }
        }

        for (int i = n - 1; i >= 0; i--) {
            for (int state = 2; state >= 0; state--) {
                for (int x = 1; x <= k; x++) {
                    long long normal = -1e9, shortsell = -1e9;
                    long long skip = dp[i + 1][state][x] ;
                    if (state == 0) {
                        normal = -prices[i] + dp[i + 1][1][x] ;
                        shortsell = prices[i] + dp[i + 1][2][x];
                    } else if (state == 1) {
                        normal = prices[i] + dp[i + 1] [0][x - 1];
                    } else {
                        shortsell = -prices[i] + dp[i + 1][0][x - 1];
                    }
                    dp[i][state][x] = max(skip, max(normal, shortsell));
                }
            }
        }

        return dp[0][0][k];
    }
};