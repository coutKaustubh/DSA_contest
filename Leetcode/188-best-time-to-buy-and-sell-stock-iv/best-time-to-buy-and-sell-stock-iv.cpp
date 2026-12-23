
class Solution {
public:
    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();
        if(n == 0 || k == 0) return 0;

        //just same logic of Best Time to Buy Sell Stock III, in generalized manner
        vector<int> buy(k + 1, INT_MAX);
        vector<int> profit(k + 1, 0);

        for(auto x : prices) {
            for(int i = 1; i <= k; i++) {
                buy[i] = min(buy[i], x - profit[i-1]);
                profit[i] = max(profit[i], x - buy[i]);
            }
        }

        return profit[k];
    }
};
