class Solution {
public:
    pair<int, int> start;
    pair<int, int> end;
    int n, m;
    unordered_map<long long, int> mp;
    const int dx[4] = {-1, 1, 0, 0};
    const int dy[4] = {0, 0, -1, 1};
    bool valid(int i, int j) { return i >= 0 && i < n && j >= 0 && j < m; }
    int rec(int i, int j, vector<vector<int>>& grid, int mask) {
        int id = i * m + j;
        if (mask & (1 << id))
            return 0;
        mask = mask | (1 << id);
        long long key = ((long long)mask << 5) | id;
        if (mp.count(key))
            return mp[key];
        if (i == end.first && j == end.second) {
            if (mask == (1 << n * m) - 1)
                return 1;
            return 0;
        }
        int ans = 0;
        for (int x = 0; x < 4; x++) {
            int nx = i + dx[x];
            int ny = j + dy[x];
            if (valid(nx, ny) && grid[nx][ny] != -1)
                ans += rec(nx, ny, grid, mask);
        }
        return mp[key] = ans;
    }
    int uniquePathsIII(vector<vector<int>>& grid) {
        n = grid.size();
        m = grid[0].size();
        int mask = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                int id = i * m + j;
                if (grid[i][j] == 1)
                    start = {i, j};
                else if (grid[i][j] == 2)
                    end = {i, j};
                else if (grid[i][j] == -1)
                    mask = mask | (1 << id);
            }
        }
        return rec(start.first, start.second, grid, mask);
    }
};