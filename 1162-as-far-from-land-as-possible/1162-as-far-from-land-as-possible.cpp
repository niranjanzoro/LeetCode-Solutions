class Solution {
public:
    const int dx[4] = {0, 0, 1, -1};
    const int dy[4] = {1, -1, 0, 0};
    int n, m;
    bool valid(int x, int y) { return x >= 0 && x < n && y >= 0 && y < m; }
    int maxDistance(vector<vector<int>>& grid) {
        n = grid.size();
        m = grid[0].size();
        queue<pair<int, int>> q;
        vector<vector<int>> vis(n, vector<int>(m, 0));
        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++)
                if (grid[i][j]) {
                    vis[i][j] = 1;
                    q.push({i, j});
                }
        int step = 0;
        while (!q.empty()) {
            int si = q.size();
            while (si--) {
                auto [x, y] = q.front();
                q.pop();
                for (int i = 0; i < 4; i++) {
                    int tx = x + dx[i];
                    int ty = y + dy[i];
                    if (valid(tx, ty) && !vis[tx][ty] && grid[tx][ty] == 0) {
                        vis[tx][ty] = true;
                        q.push({tx, ty});
                    }
                }
            }
            step++;
        }
        step--;
        return step == 0 ? -1 : step;
    }
};