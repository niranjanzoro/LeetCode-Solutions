class Solution {
public:
    int n, m;
    const int dx[4] = {0, 0, 1, -1};
    const int dy[4] = {1, -1, 0, 0};
    bool valid(int x, int y) { return x >= 0 && x < n && y >= 0 && y < m; }
    vector<vector<int>> highestPeak(vector<vector<int>>& water) {
        n = water.size();
        m = water[0].size();
        queue<pair<int, int>> q;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (water[i][j] == 1) {
                    q.push({i, j});
                    water[i][j] = 0;
                } else
                    water[i][j] = -1;
            }
        }
        int step = 0;
        while (!q.empty()) {
            int si = q.size();
            step++;
            while (si--) {
                auto [x, y] = q.front();
                q.pop();
                for (int i = 0; i < 4; i++) {
                    int tx = x + dx[i];
                    int ty = y + dy[i];
                    if (valid(tx, ty) && water[tx][ty] == -1) {
                        water[tx][ty] = step;
                        q.push({tx, ty});
                    }
                }
            }
        }
        return water;
    }
};