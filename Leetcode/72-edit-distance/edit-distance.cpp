class Solution {
public:
    int recursive(const string& s1, const string& s2, int i, int j, vector<vector<int>>& dp){

        if(j < 0) return i+1;
        //means target string exhausted so delete all remaining
        if(i < 0) return j+1;
        //means source string exhausted so insert all remaining

        if(dp[i][j] != -1) return dp[i][j];

        if(s1[i] == s2[j]){
            //if equal so just move forward
            return dp[i][j] = recursive(s1,s2,i-1,j-1,dp);
        }
        else{
            // Insert
            int first = 1 + recursive(s1,s2,i,j-1,dp);

            // Delete
            int second = 1 + recursive(s1,s2,i-1,j,dp);

            // Replace
            int third = 1 + recursive(s1,s2,i-1,j-1,dp);

            return dp[i][j] = min(first,min(second,third));
        }
    }
    int minDistance(string word1, string word2){
        int n=word1.size(),m=word2.size();
        vector<vector<int>>dp(n+1,vector<int>(m+1,-1));
        return recursive(word1,word2,n,m,dp);
    }
};