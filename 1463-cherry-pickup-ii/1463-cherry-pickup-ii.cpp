class Solution {
public:
    int dp[72][72][72];
    const int r1y[9] = {1, 1, 1, -1, -1, -1, 0, 0, 0};
    const int r2y[9] = {1, -1, 0, 1, -1, 0, 1, -1, 0};
    int n, m;
    bool valid(int x, int y) { return x >= 0 && x < n && y >= 0 && y < m; }
    int rec(int rx, int ry, int cy, vector<vector<int>>& grid) {
        if (dp[rx][ry][cy] != -1)
            return dp[rx][ry][cy];
        int cherry = 0;
        if ( ry == cy)
            cherry = grid[rx][ry];
        else
            cherry = grid[rx][ry] + grid[rx][cy];
        int ans = 0;
        for (int i = 0; i < 9; i++) {
            int nrx = rx + 1;
            int nry = r1y[i] + ry;
            int ncy = r2y[i] + cy;
            if (valid(nrx, nry) && valid(nrx, ncy))
                ans = max(ans, rec(nrx, nry,ncy, grid));
        }
        return dp[rx][ry][cy] = ans + cherry;
    }
    int cherryPickup(vector<vector<int>>& grid) {
        n = grid.size();
        m = grid[0].size();
        memset(dp, -1, sizeof(dp));
        return rec(0, 0, m - 1,grid);
    }
};