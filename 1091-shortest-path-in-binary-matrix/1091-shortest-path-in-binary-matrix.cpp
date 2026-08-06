class Solution {
public:
    int dx[8] = {1, -1, 0, 0, 1, 1, -1, -1};
    int dy[8] = {0, 0, 1, -1, -1, 1, -1, 1};
    int n, m;
    bool valid(int x, int y) { return x >= 0 && x < n && y >= 0 && y < m; }
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        n = grid.size();
        m = grid[0].size();
        if (grid[0][0])
            return -1;
        vector<vector<int>> dis(n, vector<int>(m, INT_MAX));
        queue<tuple<int, int>> q;
        q.push({0, 0});
        dis[0][0]=1;
        while (!q.empty()) {
                auto [x, y] = q.front();
                q.pop();
                for (int i = 0; i < 8; i++) {
                    int tx = x + dx[i];
                    int ty = y + dy[i];
                    if (valid(tx, ty) && grid[tx][ty] == 0 &&
                        dis[tx][ty] > dis[x][y] + 1) {
                        dis[tx][ty] = dis[x][y] + 1;
                        q.push({tx, ty});
                    }
                }
        }
        return dis[n - 1][m - 1] == INT_MAX ? -1 : dis[n - 1][m - 1];
    }
};