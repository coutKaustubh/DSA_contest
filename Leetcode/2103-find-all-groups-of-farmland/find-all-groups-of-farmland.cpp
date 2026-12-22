class Solution {
public:
    void dfs(int i, int j, vector<vector<int>>& land,vector<vector<bool>>& vis,int& r1, int& c1, int& r2, int& c2) {
        int m = land.size();
        int n = land[0].size();
        if(i < 0 || j < 0 || i >= m || j >= n)return;
        if(vis[i][j] || land[i][j] == 0)return;
        vis[i][j] = true;

        r1 = min(r1, i);
        c1 = min(c1, j);
        r2 = max(r2, i);
        c2 = max(c2, j);
        
        dfs(i-1, j, land, vis, r1, c1, r2, c2);
        dfs(i, j-1, land, vis, r1, c1, r2, c2);
        dfs(i+1, j, land, vis, r1, c1, r2, c2);
        dfs(i, j+1, land, vis, r1, c1, r2, c2);
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();

        vector<vector<bool>> vis(m, vector<bool>(n, false));
        vector<vector<int>> ans;
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(land[i][j] == 1 && !vis[i][j]) {
                    int r1 = i, c1 = j;
                    int r2 = i, c2 = j;

                    dfs(i, j, land, vis, r1, c1, r2, c2);
                    ans.push_back({r1, c1, r2, c2});
                }
            }
        }

        return ans;
    }
};