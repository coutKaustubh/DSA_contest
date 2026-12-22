
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy1 = INT_MAX;
        int buy2 = INT_MAX;
        int profit1 = 0;
        int profit2 = 0;

        for(auto x : prices) {
            if(x < buy1) buy1 = x;
            else if(x - buy1 > profit1)
                profit1 = x - buy1;

            if(x - profit1 < buy2)
                buy2 = x - profit1;

            if(x - buy2 > profit2)
                profit2 = x - buy2;
        }

        return profit2;
    }
};
