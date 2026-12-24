class Solution {
public:
    bool canPartition(vector<int>& nums) {
        //if both sum should be equal so sum of array  = 2*sum(of both)
        // hence sum(arr) = 2*s , therefore sum(arr) is even then onlyb possible
        // we need to find if any subset's sum = sum(arr)/2

        int s = accumulate(nums.begin(), nums.end(), 0);

        if(s&1)return false;
        s = s/2;
        vector<vector<bool>>dp(nums.size()+1,vector<bool>(s+1,false));
        for(int i =0;i<=nums.size();i++){
            dp[i][0] = true;
        }
        for(int i=1;i<=nums.size();i++){
            for(int j = 1;j<=s;j++){
                if(nums[i-1] <= j)
                    dp[i][j] = dp[i-1][j-nums[i-1]] || dp[i-1][j];
                else
                    dp[i][j] = dp[i-1][j];
            }
        }
        return dp[nums.size()][s];
    } 
};