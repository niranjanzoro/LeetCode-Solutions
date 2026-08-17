class Solution {
public:
    const int dx[4] = {-1, 1, 0, 0};
    const int dy[4] = {0, 0, -1, 1};
    int n, m;
    bool valid(int x, int y) { return x >= 0 && x < n && y >= 0 && y < m; }
    int orangesRotting(vector<vector<int>>& grid) {
        n = grid.size(), m = grid[0].size();
        vector<vector<bool>> vis(n, vector<bool>(m, false));
        queue<pair<int, int>> pq;
        bool allzero =true;
        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++){
                if (grid[i][j] == 2) {
                    pq.push({i, j});
                    vis[i][j] = true;
                }
                else if(grid[i][j]==1)
                 allzero=false;
            }
        int step = 0;
        if (pq.empty() && allzero )
            return step;
        else if(pq.empty())
         return -1;
        while (!pq.empty()) {
            int si = pq.size();
            while (si--) {
                auto [x, y] = pq.front();
                pq.pop();
                for (int i = 0; i < 4; i++) {
                    int tx = x + dx[i];
                    int ty = y + dy[i];
                    if (valid(tx, ty) && !vis[tx][ty]) {
                        vis[tx][ty] = true;
                        if (grid[tx][ty] == 1) {
                            grid[tx][ty] = 2;
                            pq.push({tx, ty});
                        }
                    }
                }
            }
            step++;
        }
        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++)
                if (grid[i][j] == 1)
                    return -1;
        return step - 1;
    }
};