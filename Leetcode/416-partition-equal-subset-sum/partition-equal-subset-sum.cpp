class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int s = accumulate(nums.begin(), nums.end(), 0);
        if (s & 1) return false;
        s /= 2;
        vector<bool> dp(s+1, false);
        dp[0] = true;
        for (int i = 0; i < n; i++) {
            for (int j = s; j >= nums[i]; j--) {
                dp[j] = dp[j] || dp[j-nums[i]];
            }
        }

        return dp[s];
    }
};