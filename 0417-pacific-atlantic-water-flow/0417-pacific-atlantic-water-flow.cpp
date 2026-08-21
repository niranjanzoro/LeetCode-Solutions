class Solution {
public:
    int n, m;
    const int dx[4] = {0, 0, 1, -1};
    const int dy[4] = {1, -1, 0, 0};
    bool valid(int x, int y) { return x >= 0 && x < n && y >= 0 && y < m; }
    void bfs(queue<pair<int, int>>& q, vector<vector<bool>>& vis,
             vector<vector<int>>& water) {
        while (!q.empty()) {
                auto [x, y] = q.front();
                q.pop();
                for (int i = 0; i < 4; i++) {
                    int tx = x + dx[i];
                    int ty = y + dy[i];
                    if (valid(tx, ty) && !vis[tx][ty] && water[tx][ty] >= water[x][y]) {
                        vis[tx][ty] = true;
                        q.push({tx, ty});
                    }
                }
            }
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        n = heights.size();
        m = heights[0].size();
        vector<vector<bool>> vispaci(n, vector<bool>(m, false)),
            visatl(n, vector<bool>(m, false));
        queue<pair<int, int>> pacificq, atlanticq;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (i == 0 || j == 0) {
                    vispaci[i][j] = true;
                    pacificq.push({i, j});
                }
                if (i == n - 1 || j == m - 1) {
                    visatl[i][j] = true;
                    atlanticq.push({i, j});
                }
            }
        }
        bfs(pacificq, vispaci, heights);
        bfs(atlanticq, visatl, heights);
        vector<vector<int>> res;
        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++)
                if (vispaci[i][j] && visatl[i][j])
                    res.push_back({i, j});
        return res;
    }
};