class Solution {
public:
    bool isvaild(int i, int j, int m, int n) {
        if (i >= 0 && j >= 0 && i < m && j < n)
            return true;
        return false;
    }
    bool dfs(vector<vector<int>>& grid, int i, int j, int m, int n, int mid,
             vector<vector<bool>>& visited) {
        if (i == m - 1 && j == n - 1)
            return true;
        visited[i][j] = true;
        int dx[] = {0, 0, 1, -1};
        int dy[] = {1, -1, 0, 0};
        for (int k = 0; k < 4; k++) {
            int ti = i + dx[k];
            int tj = j + dy[k];
            if (isvaild(ti, tj, m, n) && !visited[ti][tj] &&
                abs(grid[ti][tj] - grid[i][j]) <= mid) {
                if (dfs(grid, ti, tj, m, n, mid, visited))
                    return true;
            }
        }
        return false;
    }
    bool check(vector<vector<int>>& grid, int m, int n, int ans) {
        vector<vector<bool>> visited(m, vector<bool>(n, false));
        if (dfs(grid, 0, 0, m, n, ans, visited))
            return true;
        return false;
    }
    int minimumEffortPath(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int range = grid[0][0];
        int mn = grid[0][0];
        for (auto& i : grid) {
            range = max(range, *max_element(i.begin(), i.end()));
            mn = min(mn, *min_element(i.begin(), i.end()));
        }
        int l = 0;
        range -= mn;
        int res = range;
        while (l <= range) {
            int mid = l + (range - l) / 2;
            if (check(grid, m, n, mid)) {
                res = mid;
                range = mid - 1;
            } else
                l = mid + 1;
        }
        return l;
    }
};