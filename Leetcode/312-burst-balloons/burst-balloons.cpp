class Solution {
public:
    int mcm(int i,int j,vector<int>&nums,vector<vector<int>>&dp){
        if(i>j)return 0;
        if(dp[i][j] != -1)return dp[i][j];
        int mx = 0;
        for(int k=i;k<=j;k++){
            int points = mcm(i,k-1,nums,dp) + mcm(k+1,j,nums,dp) + nums[i-1]*nums[k]*nums[j+1];
            // ab dekho kya ho rha h
            /*
            hm k ko last me burst krne ka decision le rhe mtlb ye h pehle i - k-1 tk fir k+! se j tk fir kth wala
            toh initial call for  3 1 5 8 is mcm(1,4)
            [1, 3, 1, 5, 8, 1]
                ↑        ↑
                i        j
            now case 1 if k = 1
            so mcm(1,0) = 0
            amd mcm(2,4) and 3 wala balloon burst hoga  so for 3 nums[i-1] = 1, nums[k] = 3 and nums[j+1] = 1, but abhi nhi hoga untill call for mcm(2,4) returns back
            note: j+1 yahn pr nums[5] h why??
            because mcm(2,4) complete hone tak balloons 1,5,8 sab burst ho chuke honge. toh kewal end wala means 3 ko alag se fodna h toh agal bagal wala that is last wale which is == 1 se multiply krenge
            
            now finally points = 0 + mcm(2,4) + ...
            as soon as mcm(2,4) toh ab ye call hoga
            [1, 3, 1, 5, 8, 1]
                   ↑     ↑
                   i     j
            now wapas k = 2 h mcm(2,1) = 0 
            and mcm(3,4)
            and 1 wala balloon burst
            so nums[i-1] = 3 , nums[k] = 1, nums[j+1] = 1 hoga however it wont burst now it will wait till recursion call comes back from mcm(3,4)



            */

            mx = max(mx,points);
        }
        return dp[i][j] = mx;
    }
    int maxCoins(vector<int>& nums) {
        nums.push_back(1);
        nums.insert(nums.begin(), 1);
        int n = nums.size();
        vector<vector<int>>dp(n,vector<int>(n,-1));
        return mcm(1,n-2,nums,dp);


    }
};