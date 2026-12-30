class Solution {
public:
    int findTargetSumWays(vector<int>& a, int diff) {
        /*
        [1,1,1,1,1]
        +1 - 1 + 1 + 1 + 1 

        basically - 
        [1,1,1,1] - [1] = 3

        therefore same as suhsetSumdiff = target    
        */
        int n=a.size();
        int total = accumulate(a.begin(),a.end(),0);
        int s = (diff + total);
        if(s&1 || total<abs(diff))return 0;
        s=s/2;
        vector<vector<int>>dp(n+1,vector<int>(s+1 , 0));
        for(int i=0;i<=n;i++){
            dp[i][0] = 1;
        }

        for(int i=1;i<=n ; i++){
            for(int j=0;j<=s;j++){
                if(a[i-1] <= j){
                    dp[i][j] = dp[i-1][j] + dp[i-1][j-a[i-1]];
                }
                else dp[i][j] = dp[i-1][j];
            }
        }
        return dp[n][s];
    }
};