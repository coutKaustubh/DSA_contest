class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>>dp(n+1,vector<int>(n+1,0));
        for(int ind=n-1;ind>=0;ind--){
            for(int prev = ind-1;prev>=-1;prev--) //bcz prev hmesha chota hi hoga curr ind se toh usko ind se ek kam se hi start krenge
            {
                int len = dp[ind+1][prev+1]; // prev+1 , bcz coordinate normalize from -1 to n-1 to 0 - n
                if(prev == -1 || nums[ind] > nums[prev])  len = max(len,1 + dp[ind+1][ind+1]);
                dp[ind][prev+1] = len;
            }

        }
        return dp[0][-1+1];
    }
};