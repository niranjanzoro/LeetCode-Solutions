class Solution {
public:
    const int dx[4] = {0, 0, 1, -1};
    const int dy[4] = {1, -1, 0, 0};
    int n, m;
    bool valid(int x, int y) { return x >= 0 && x < n && y >= 0 && y < m; }
    bool dfs(vector<vector<char>>& board, vector<vector<bool>>& visited, int i,
             int j, string& word, int index) {
        if (index == word.length() - 1)
            return true;
        visited[i][j] = true;
        for (int k = 0; k < 4; k++) {
            int nx = i + dx[k];
            int ny = j + dy[k];
            if (valid(nx, ny) && !visited[nx][ny] &&
                board[nx][ny] == word[index + 1])
                if (dfs(board, visited, nx, ny, word, index + 1))
                    return true;
        }
        visited[i][j] = false;
        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        n = board.size();
        m = board[0].size();
        vector<vector<bool>> visited(n, vector<bool>(m, false));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (!visited[i][j] && board[i][j] == word[0]) {
                    if (dfs(board, visited, i, j, word, 0))
                        return true;
                }
            }
        }
        return false;
    }
};