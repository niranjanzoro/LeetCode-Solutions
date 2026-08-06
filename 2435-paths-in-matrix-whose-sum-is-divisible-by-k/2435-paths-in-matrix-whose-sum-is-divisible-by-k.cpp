class Solution {
public:
    vector<vector<vector<int>>> dp;
    int n, m, K, mod = 1e9 + 7;
    int dx[2] = {0, 1};
    int dy[2] = {1, 0};
    bool valid(int x, int y) { return x >= 0 && x < n && y >= 0 && y < m; }
    int rec(int i, int j, int sum, vector<vector<int>>& grid) {
        if (i == n - 1 && j == m - 1) 
            return sum==0;
        if (dp[i][j][sum]!= -1)
            return dp[i][j][sum];
        int ans = 0;
        for (int z = 0; z < 2; z++) {
            int tx = i + dx[z];
            int ty = j + dy[z];
            if (valid(tx, ty)) {
                int s = (sum + grid[tx][ty]) % K;
                ans=(ans+rec(tx, ty, s, grid))%mod;
            }
        }
        return dp[i][j][sum]= ans;
    }
    int numberOfPaths(vector<vector<int>>& grid, int k) {
        n = grid.size();
        K = k;
        m = grid[0].size();
        dp.resize(n, vector<vector<int>>(m, vector<int>(K,-1)));
        return rec(0, 0, grid[0][0]%K, grid);
    }
};