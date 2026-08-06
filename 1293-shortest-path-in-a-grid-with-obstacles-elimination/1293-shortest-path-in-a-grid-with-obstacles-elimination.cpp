class Solution {
public:
    int n, m;
    int dx[4] = {1, 0, -1, 0};
    int dy[4] = {0, 1, 0, -1};
    bool valid(int x, int y) { return x < n && x >= 0 && y < m && y >= 0; }
    int shortestPath(vector<vector<int>>& grid, int k) {
        n = grid.size();
        m = grid[0].size();
        vector<vector<int>> vis(n, vector<int>(m, -1));
        queue<tuple<int, int, int>> pq;
        int steps = 0;
        if (grid[0][0])
            k--;
        pq.push({0, 0, k});
        vis[0][0] = k;
        while (!pq.empty()) {
            int si = pq.size();
            for (int i = 0; i < si; i++) {
                auto [x, y, prevk] = pq.front();
                pq.pop();
                if (x == n - 1 && y == m - 1)
                    return steps;
                for (int z = 0; z < 4; z++) {
                    int tx = x + dx[z];
                    int ty = y + dy[z];
                    if (valid(tx, ty)) {
                        int newk = prevk - grid[tx][ty];
                        if (vis[tx][ty] < newk && newk >= 0) {
                            vis[tx][ty] = newk;
                            pq.push({tx, ty, newk});
                        }
                    }
                }
            }
            steps++;
        }
        return -1;
    }
};