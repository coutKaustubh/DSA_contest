class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<int>>dp(n+2,vector<int>(2,0));
        //- buy = 1 → Buy or skip (you currently don't own a stock).
        // - buy = 0 → Sell or hold (you currently own a stock).
        dp[n][0] = 0;
        dp[n][1] = 0;
       
        bool flag=false;
        for(int i=n-1;i>=0;i--){
            for(int buy=0;buy<2;buy++){
                if(buy==1){
                    int purchase = -prices[i] + dp[i+1][0];
                    int skip = dp[i+1][1];

                    dp[i][buy] = max(purchase, skip);
                }
                else{
                    int sell = prices[i] + dp[i+2][1];
                    int hold = dp[i+1][0];

                    if(sell>hold){
                        dp[i][buy] = sell;
                    }
                    else dp[i][buy] = hold;

                }
            }
        }
        return dp[0][1];
    }
};