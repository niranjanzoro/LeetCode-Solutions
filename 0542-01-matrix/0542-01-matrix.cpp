class Solution {
public:
    int n, m;
    queue<tuple<int, int, int>> q;
    int dx[4] = {0, 0, 1, -1};
    int dy[4] = {1, -1, 0, 0};
    bool valid(int x, int y) { return x >= 0 && x < n && y >= 0 && y < m; }
    void bfs(vector<vector<int>>& mat, vector<vector<int>>& dis,
             vector<vector<bool>>& vis) {
        while (!q.empty()) {
            auto [x, y, c] = q.front();
            q.pop();
            dis[x][y] = c;
            for (int i = 0; i < 4; i++) {
                int tx = x + dx[i];
                int ty = y + dy[i];
                if (valid(tx, ty) && !vis[tx][ty]) {
                    vis[tx][ty] = true;
                    q.push({tx, ty, c + 1});
                }
            }
        }
    }
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        n = mat.size();
        m = mat[0].size();
        vector<vector<int>> res(n, vector<int>(m, 0));
        vector<vector<bool>> vis(n, vector<bool>(m, false));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++)
                if (mat[i][j] == 0) {
                    vis[i][j] = true;
                    q.push({i, j, 0});
                }
        }
        bfs(mat, res, vis);
        return res;
    }
};