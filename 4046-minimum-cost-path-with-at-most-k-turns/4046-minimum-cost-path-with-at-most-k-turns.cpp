class Solution {
public:
    vector<vector<vector<vector<int>>>> dp;
    const int dx[4] = {0, 0, 1, -1};
    const int dy[4] = {1, -1, 0, 0};
    int n, m;
    bool valid(int x, int y) { return x >= 0 && x < n && y >= 0 && y < m; }
    int dijks(vector<vector<int>>& grid, int k) {
        priority_queue<tuple<int, int, int, int, int>,
                       vector<tuple<int, int, int, int, int>>,
                       greater<tuple<int, int, int, int, int>>>
            pq;
        pq.push({grid[0][0], 0, 0, 0, -1});
        dp[0][0][0][0] = grid[0][0];
        while (!pq.empty()) {
            auto [cost, x, y, curr, dir] = pq.top();
            pq.pop();
            if (x == dp.size() - 1 && y == dp[0].size() - 1)
                return cost;
            for (int i = 0; i < 4; i++) {
                int nx = x + dx[i];
                int ny = y + dy[i];
                if (!valid(nx, ny))
                    continue;
                int ndir = i + 1;
                int nk = curr;
                if (dir != -1 && dir != ndir)
                    nk++;
                if (nk > k)
                    continue;
                if (nk <= k && dp[nx][ny][nk][ndir] > cost + grid[nx][ny]) {
                    pq.push({cost + grid[nx][ny], nx, ny, nk, ndir});
                    dp[nx][ny][nk][ndir] = cost + grid[nx][ny];
                }
            }
        }
        return INT_MAX;
    }
    int minCost(vector<vector<int>>& grid, int k) {
        n = grid.size();
        m = grid[0].size();
        dp.resize(n, vector<vector<vector<int>>>(
                         m, vector<vector<int>>(k + 1, vector<int>(6, INT_MAX))));
        int res = dijks(grid, k);
        return res == INT_MAX ? -1 : res;
    }
};