class Solution {
public:
    int solve(vector<int>& nums,int n,int ind,int prev_ind,vector<vector<int>>&dp){
        if(ind == n)return 0;
        if(dp[ind][prev_ind+1] != -1)return dp[ind][prev_ind+1];
        //not take
        int len = solve(nums,n,ind+1,prev_ind,dp);
        //take
        if(prev_ind == -1 || nums[ind] > nums[prev_ind]) 
            len = max(len,1 + solve(nums,n,ind+1,ind,dp));


        return dp[ind][prev_ind+1] = len;
    }
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>>dp(n,vector<int>(n+1,-1));
        /*
            now listen, hhmne dp - ind*prev_ind ka
            toh ab smjho ind - 0 to n-1 ja rha
            but prev_ind = -1 to n-1
            so -1 ki value kaise store krte bcz ind to 0 se start hota so we changed dimension for prev from -1 to n-1 to 0 to n
            therefore dp size n*n+1;
        */
        return solve(nums,n,0,-1,dp); // 0 - ind, -1 prev_ind
    }
};