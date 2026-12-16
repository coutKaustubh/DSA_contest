class Solution {
public:
    int houseRob1(vector<int>& nums,int strt,int end) {
        vector<int>dp((end-strt)+1);
        dp[0] = 0;
        dp[1] = nums[strt];
        for(int i=2;i<=(end-strt);i++){
            int rob = nums[strt+i-1] + dp[i-2];
            int notRob = dp[i-1];

            dp[i] = max(rob,notRob);
        }
        return dp[end-strt];
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return nums[0];
        return max(houseRob1(nums,0,n-1), houseRob1(nums,1,n));

    }
};