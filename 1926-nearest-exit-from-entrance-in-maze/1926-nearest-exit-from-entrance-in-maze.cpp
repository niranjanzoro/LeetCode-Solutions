class Solution {
public:
    const int dx[4] = {0, 0, 1, -1};
    const int dy[4] = {1, -1, 0, 0};
    int n, m;
    bool valid(int x, int y) { return x >= 0 && x < n && y >= 0 && y < m; }
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        n = maze.size();
        m = maze[0].size();
        vector<vector<int>> dis(n, vector<int>(m, INT_MAX));
        queue<pair<int, int>> q;
        q.push({entrance[0], entrance[1]});
        dis[entrance[0]][entrance[1]] = 0;
        while (!q.empty()) {
            auto [x, y] = q.front();
            q.pop();
            for (int i = 0; i < 4; i++) {
                int tx = x + dx[i];
                int ty = y + dy[i];
                if (valid(tx, ty) && maze[tx][ty] == '.' &&
                    dis[tx][ty] > dis[x][y] + 1) {
                    dis[tx][ty] = dis[x][y] + 1;
                    if (tx == 0 || tx == n - 1 || ty == 0 || ty == m - 1)
                        return dis[tx][ty];
                    q.push({tx, ty});
                }
            }
        }
        return -1;
    }
};