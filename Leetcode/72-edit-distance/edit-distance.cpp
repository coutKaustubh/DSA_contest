class Solution {
public:
    //tabulation, once see last solution recusrsive one
    int minDistance(string s1, string s2){
        int n=s1.size(),m=s2.size();
        vector<vector<int>>dp(n+1,vector<int>(m+1,0));
        // Base Cases
        for(int i=0; i<=n; i++){
            dp[i][0] = i;
        }

        for(int j=0; j<=m; j++){
            dp[0][j] = j;
        }

        for(int i=1; i<=n; i++){
            for(int j=1; j<=m; j++){

                if(s1[i-1] == s2[j-1]){
                    dp[i][j] = dp[i-1][j-1];
                }
                else{
                    // Insert
                    int first = 1 + dp[i][j-1];

                    // Delete
                    int second = 1 + dp[i-1][j];

                    // Replace
                    int third = 1 + dp[i-1][j-1];

                    dp[i][j] =
                        min(first,min(second,third));
                }
            }
        }

        return dp[n][m];
    }
};