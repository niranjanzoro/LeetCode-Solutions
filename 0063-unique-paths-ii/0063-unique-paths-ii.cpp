class Solution {
public:
    vector<vector<int>> dp;
    int dx[2] = {0, 1};
    int dy[2] = {1, 0};
    int n, m;
    bool valid(int i, int j) { return (i >= 0 && i < n && j >= 0 && j < m); }
    int rec(vector<vector<int>>& obstacleGrid, int i, int j) {
        if (obstacleGrid[i][j])
            return 0;
        if (i == n - 1 && j == m - 1)
            return 1;
        if (dp[i][j] !=-1)
            return dp[i][j];
        int ans = 0;
        for (int z = 0; z < 2; z++) {
            int x = i + dx[z];
            int y = j + dy[z];
            if (valid(x, y))
                ans += rec(obstacleGrid, x, y);
        }
        return dp[i][j] = ans;
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        n = obstacleGrid.size();
        m = obstacleGrid[0].size();
        dp.resize(n, vector<int>(m, -1));
        return rec(obstacleGrid, 0, 0);
    }
};