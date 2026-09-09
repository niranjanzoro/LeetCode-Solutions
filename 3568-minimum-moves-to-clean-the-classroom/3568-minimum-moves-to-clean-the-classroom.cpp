class Solution {
public:
    const int dx[4] = {0, 0, -1, 1};
    const int dy[4] = {1, -1, 0, 0};
    vector<vector<vector<int>>> best;
    int n, m;
    bool valid(int x, int y, vector<string>& grid) {
        return x >= 0 && x < n && y >= 0 && y < m && grid[x][y] != 'X';
    }
    int minMoves(vector<string>& grid, int energy) {
        n = grid.size();
        m = grid[0].size();
        map<pair<int, int>, int> litter;
        int tot = 0;
        pair<int, int> st;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 'S')
                    st = {i, j};
                else if (grid[i][j] == 'L')
                    litter[{i, j}] = tot++;
            }
        }
        best.resize(n, vector<vector<int>>(m, vector<int>(1 << tot, -1)));
        int cnt = 0;
        queue<tuple<int, int, int, int, int>> q;
        q.push({st.first, st.second, 0, energy, 0});
        best[st.first][st.second][0] = energy;
        while (!q.empty()) {
            auto [i, j, mask, e, cnt] = q.front();
            q.pop();
            if (mask == (1 << tot) - 1)
                return cnt;
            for (int k = 0; k < 4; k++) {
                int nx = i + dx[k];
                int ny = j + dy[k];
                if (!valid(nx, ny, grid) || e == 0)
                    continue;
                int newenergy = e - 1;
                int newmask = mask;
                if (grid[nx][ny] == 'L') {
                    int id = litter[{nx, ny}];
                    newmask |= (1 << id);
                } else if (grid[nx][ny] == 'R') {
                    newenergy = energy;
                }
                if (best[nx][ny][newmask] >= newenergy)
                    continue;
                best[nx][ny][newmask] = newenergy;
                q.push({nx, ny, newmask, newenergy, cnt + 1});
            }
        }
        return -1;
    }
};