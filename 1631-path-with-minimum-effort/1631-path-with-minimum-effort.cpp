class Solution {
public:
    int n, m;
    bool isvaild(int i, int j) {
        if (i >= 0 && j >= 0 && i < m && j < n)
            return true;
        return false;
    }
    bool dfs(vector<vector<int>>& grid, int i, int j, int mid,
             vector<vector<bool>>& visited) {
        if (i == m - 1 && j == n - 1)
            return true;
        visited[i][j] = true;
        int dx[] = {0, 0, 1, -1};
        int dy[] = {1, -1, 0, 0};
        for (int k = 0; k < 4; k++) {
            int ti = i + dx[k];
            int tj = j + dy[k];
            if (isvaild(ti, tj) && !visited[ti][tj] &&
                abs(grid[ti][tj] - grid[i][j]) <= mid) {
                if (dfs(grid, ti, tj, mid, visited))
                    return true;
            }
        }
        return false;
    }
    bool check(vector<vector<int>>& grid, int ans) {
        vector<vector<bool>> visited(m, vector<bool>(n, false));
        if (dfs(grid, 0, 0, ans, visited))
            return true;
        return false;
    }
    int minimumEffortPath(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();
        int range = grid[0][0];
        for (auto& i : grid)
            range = max(range, *max_element(i.begin(), i.end()));
        int l = 0;
        int res = range;
        while (l <= range) {
            int mid = l + (range - l) / 2;
            if (check(grid, mid)) {
                res = mid;
                range = mid - 1;
            } else
                l = mid + 1;
        }
        return res;
    }
};