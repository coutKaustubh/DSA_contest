class Solution {
public:
    int maxProfit(vector<int>& prices, int fee) {
        int n = prices.size();
        vector<vector<int>>dp(n+1,vector<int>(2,0));
        dp[n][0] = 0;
        dp[n][1] = 0;
        for(int i=n-1;i>=0;i--){
            for(int buy=0;buy<2;buy++){
                if(buy==1){
                    int take = -prices[i] + dp[i+1][0];
                    int nottake = dp[i+1][1];

                    dp[i][buy] = max(take, nottake);
                }
                else{
                    int take = prices[i] - fee + dp[i+1][1];
                    int nottake = dp[i+1][0];

                    dp[i][buy] = max(take, nottake);

                }
            }
        }
        return dp[0][1];
    }
};