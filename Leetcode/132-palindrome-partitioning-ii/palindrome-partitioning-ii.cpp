class Solution {
public:
    bool isPal(string &s,int l,int r){
        while(l<r){
            if(s[l]!=s[r]) return false;
            l++;
            r--;
        }
        return true;
    }

    int mcm(int i,int j,string &s,vector<vector<int>>&dp){
        if(i>=j || isPal(s,i,j)) return 0;

        if(dp[i][j]!=-1) return dp[i][j];

        int ans=1e9;

        for(int k=i;k<j;k++){
            if(isPal(s,i,k)){
                int temp=1+mcm(k+1,j,s,dp);
                ans=min(ans,temp);
            }
        }

        return dp[i][j]=ans;
    }

    int minCut(string s) {
        int n=s.size();
        vector<vector<int>>dp(n,vector<int>(n,-1));
        return mcm(0,n-1,s,dp);
    }
};