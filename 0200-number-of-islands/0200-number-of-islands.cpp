class Solution {
public:
    const int dx[4] = {1, -1, 0, 0};
    const int dy[4] = {0, 0, 1, -1};
    int n, m;
    bool valid(int x, int y) { return x >= 0 && x < n && y >= 0 && y < m; }
    void dfs(vector<vector<char>>& board, vector<vector<bool>>& visited, int i,
             int j) {
        visited[i][j] = true;
        for (int k = 0; k < 4; k++) {
            int tx = i + dx[k];
            int ty = j + dy[k];
            if (valid(tx, ty) && !visited[tx][ty] && board[tx][ty] == '1')
                dfs(board, visited, tx, ty);
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int res = 0;
        n = grid.size();
        m = grid[0].size();
        vector<vector<bool>> visited(n, vector<bool>(m, false));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (!visited[i][j] && grid[i][j] == '1') {
                    dfs(grid, visited, i, j);
                    res++;
                }
            }
        }
        return res;
    }
};