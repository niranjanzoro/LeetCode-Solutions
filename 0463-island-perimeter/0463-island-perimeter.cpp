class Solution {
public:
    const int dx[4] = {0, 0, 1, -1};
    const int dy[4] = {1, -1, 0, 0};
    int n, m;
    vector<vector<bool>> vis;
    bool valid(int x, int y) { return x >= 0 && x < n && y >= 0 && y < m; }
    int dfs(vector<vector<int>>& grid, int i, int j) {
        vis[i][j] = true;
        int dis = 4;
        int tot = 0;
        for (int k = 0; k < 4; k++) {
            int nx = i + dx[k];
            int ny = j + dy[k];
            if (valid(nx, ny) && grid[nx][ny] == 1) {
                if (!vis[nx][ny])
                    tot += dfs(grid, nx, ny);
                dis--;
            }
        }
        return abs(tot + dis);
    }
    int islandPerimeter(vector<vector<int>>& grid) {
        n = grid.size();
        m = grid[0].size();
        vis.resize(n, vector<bool>(m, false));
        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++)
                if (grid[i][j] == 1)
                    return dfs(grid, i, j);
        return 4;
    }
};