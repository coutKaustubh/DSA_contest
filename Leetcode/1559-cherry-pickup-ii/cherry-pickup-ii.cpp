class Solution {
public:
    int dfs(int i, int j1, int j2,vector<vector<vector<int>>>& dp,vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        if (j1 < 0 || j1 >= m || j2 < 0 || j2 >= m)return INT_MIN;
        if (dp[i][j1][j2] != -1)return dp[i][j1][j2];

        int curr = grid[i][j1];
        if (j1 != j2)curr += grid[i][j2];

        if (i == n - 1) return dp[i][j1][j2] = curr;

        int maxi = INT_MIN;
        int delcol[] = {-1,0,1};
        // int delrow[] = {1,1,1}; always 1 so put 1 instead of delrow[dj1/dj2]
        for (int dj1 = 0; dj1 < 3; dj1++) {
            for (int dj2 = 0; dj2 < 3; dj2++) {
                maxi = max(maxi, dfs(i + 1, j1 + delcol[dj1], j2 + delcol[dj2], dp, grid));
            }
        }

        return dp[i][j1][j2] = curr + maxi;
    }

    int cherryPickup(vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        vector<vector<vector<int>>> dp(n, vector<vector<int>>(m, vector<int>(m, -1)));

        return dfs(0, 0, m - 1, dp, grid);
    }
};