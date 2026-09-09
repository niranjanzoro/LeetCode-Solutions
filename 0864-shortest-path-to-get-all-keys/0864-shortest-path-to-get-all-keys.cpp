class Solution {
public:
    const int dx[4] = {0, 0, -1, 1};
    const int dy[4] = {1, -1, 0, 0};
    vector<vector<vector<bool>>> vis;
    int availkeys, n, m;
    bool valid(int x, int y, vector<string>& grid) {
        return x >= 0 && x < n && y >= 0 && y < m && grid[x][y] != '#';
    }
    int shortestPathAllKeys(vector<string>& grid) {
        n = grid.size();
        m = grid[0].size();
        vis.resize(n, vector<vector<bool>>(m, vector<bool>(1 << 7, false)));
        availkeys = 0;
        pair<int, int> st;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == '@')
                    st = {i, j};
                if (islower(grid[i][j]))
                    availkeys |= (1 << (grid[i][j] - 'a'));
            }
        }
        int cnt = 0;
        queue<tuple<int, int, int, int>> q;
        q.push({st.first, st.second, 0, 0});
        vis[st.first][st.second][0] = true;
        while (!q.empty()) {
            auto [i, j, keys, cnt] = q.front();
            q.pop();
            if (keys == availkeys)
                return cnt;
            for (int k = 0; k < 4; k++) {
                int nx = i + dx[k];
                int ny = j + dy[k];
                if (!valid(nx, ny, grid) || vis[nx][ny][keys])
                    continue;
                vis[nx][ny][keys] = true;
                if (grid[nx][ny] == '.' || grid[nx][ny] == '@')
                    q.push({nx, ny, keys, cnt + 1});
                else if (islower(grid[nx][ny])) {
                    int newkeys = keys | (1 << (grid[nx][ny] - 'a'));
                    q.push({nx, ny, newkeys, cnt + 1});
                } else if (isupper(grid[nx][ny]) &&
                           (keys & (1 << (grid[nx][ny] - 'A'))))
                    q.push({nx, ny, keys, cnt + 1});
            }
        }
        return -1;
    }
};