class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n = nums.size();
        vector<int>dp(n,1);
        vector<int>hash(n);
        sort(nums.begin(),nums.end());
        for(int i=0;i<n;i++)hash[i]=i;
        int maxiIndex;
        int maxi = 0;
        for(int i =0;i<n;i++){
            for(int prev = 0;prev<i;prev++){
                if(nums[i]%nums[prev]==0) { //bit diff
                    if(dp[i]<1+dp[prev]){
                        dp[i] = 1+dp[prev];
                        hash[i] = prev;
                    }
                }
            }
            if(dp[i] > maxi){
                maxi = dp[i];
                maxiIndex = i;
            }
        }
        vector<int>ans;
        ans.push_back(nums[maxiIndex]);
        while(hash[maxiIndex] != maxiIndex){
            maxiIndex = hash[maxiIndex];
            ans.push_back(nums[maxiIndex]);
        }
        reverse(ans.begin(),ans.end());
        return ans;
        
    }
};