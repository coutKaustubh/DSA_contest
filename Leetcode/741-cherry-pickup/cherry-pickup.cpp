
class Solution {
public:
    int dfs(int r1, int c1, int r2,vector<vector<int>>& grid,vector<vector<vector<int>>>& dp) {
        int n = grid.size();
        int c2 = r1+c1-r2;

        // Boundary conditions
        if (r1>=n || c1>=n || r2>=n || c2>=n ||grid[r1][c1]== -1 || grid[r2][c2]==-1)
        return -1e9;

        if (r1 == n-1 && c1 == n-1)return grid[r1][c1];
        if (dp[r1][c1][r2] != -1) return dp[r1][c1][r2];

        // Collect cherries
        int curr = grid[r1][c1];
        if (r1 != r2 || c1 != c2) curr += grid[r2][c2];
        int maxi = -1e9;
        // 4 possible movement combinations
        maxi = max(maxi, dfs(r1+1, c1, r2+1, grid, dp));
        maxi = max(maxi, dfs(r1+1, c1, r2, grid, dp));
        maxi = max(maxi, dfs(r1, c1+1, r2+1, grid, dp));
        maxi = max(maxi, dfs(r1, c1+1, r2, grid, dp));

        return dp[r1][c1][r2] = curr + maxi;
    }

    int cherryPickup(vector<vector<int>>& grid) {
        /*
        ab dekho kya h ki hme pehle 0,0 se end tk jana h cheery collect krna h aise krna h ki jaate waqt + aate waqt wapas hm maximum cherry le paye, agar ye hota h ki  jaana h bs toh optimal dfs lgate aur max caluculate krte ki chery utha lo , so if first intution comes ki ek dfs chalayenge calculate maximum cherry from 0,0 to n-1,n-1 and return pr bcha hue me se max le lenge so it will not be totally optimal because voh bs optimal hoga for jana , aate waqt may be aise jagah chery bche ho jo utha hi na paya jaye, therefore 1 4d dp is solution dp[r1][c1][r2][c2], how ? so we asssume two person at 0,0 wants to move to n-1,n-1 but person 2 in reverse , so ab dono ko mila ke optimal lenge, imagine
        Suppose Person 1 takes this path:
        --(0,0) → (0,1) → (1,1) → (2,1) → (2,2)
        Person 2 represents the return journey in reverse.
        Suppose the actual return journey is:
        (2,2) → (2,1) → (1,1) → (1,0) → (0,0)
        we reverse it
        --(0,0) → (1,0) → (1,1) → (2,1) → (2,2)

        so aise travel krega person2

        */
        int n = grid.size();
        vector<vector<vector<int>>> dp(n, vector<vector<int>>(n, vector<int>(n, -1)));
        return max(0, dfs(0, 0, 0, grid, dp));

        /*
        but we didn't made 4d dp because we have a optimisation p1 jb neeche jayega ya right so p2 bhi right ya neech jayega measn 1,0 or 0,1 so p2 0,1 or 1,0
        therefore r1+c1 == r2+c2 therefore c2 = r1+c1-r2, so no need to store c2 directly we calculate c2, hence 3d dp
        */
    }
};
