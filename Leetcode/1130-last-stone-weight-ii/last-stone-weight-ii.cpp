class Solution {
public:
    int lastStoneWeightII(vector<int>& a) {
        int n = a.size();
        int s = accumulate(a.begin(),a.end(),0);

    vector<vector<bool>>dp(n+1,vector<bool>(s+1 , false));

    for(int i=0;i<=n;i++){
        dp[i][0] = true;
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=s;j++){
            if(a[i-1] <= j){
                dp[i][j] = dp[i-1][j-a[i-1]] || dp[i-1][j];
            }
            else dp[i][j] = dp[i-1][j];
        }
    }
    int best = 0;

        for(int j=0;j<=s/2;j++){
            if(dp[n][j])
                best = j;
        }

        return s - 2*best;
    }
};