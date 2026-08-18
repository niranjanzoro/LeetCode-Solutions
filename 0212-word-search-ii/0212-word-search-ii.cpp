class Solution {
public:
    class Trie {
    public:
        string word;
        Trie* child[26];
        Trie() {
            word = "";
            for (int i = 0; i < 26; i++)
                child[i] = nullptr;
        }
    };
    vector<string> res;
    Trie* root = new Trie();
    const int dx[4] = {0, 0, 1, -1};
    const int dy[4] = {1, -1, 0, 0};
    int n, m;
    bool valid(int x, int y) { return x >= 0 && x < n && y >= 0 && y < m; }
    void insert(string& word) {
        Trie* r = root;
        for (auto c : word) {
            int id = c - 'a';
            if (!r->child[id])
                r->child[id] = new Trie();
            r = r->child[id];
        }
        r->word = word;
    }
    void dfs(vector<vector<char>>& grid, int i, int j, Trie* root) {
        char c = grid[i][j];
        int id = c - 'a';
        if (!root->child[id])
            return;
        root = root->child[id];
        if (!root->word.empty()) {
            res.push_back(root->word);
            root->word = "";
        }
        grid[i][j] = '#';
        for (int k = 0; k < 4; k++) {
            int nx = i + dx[k];
            int ny = j + dy[k];
            if (valid(nx, ny) && grid[nx][ny] != '#')
                dfs(grid, nx, ny, root);
        }
        grid[i][j] = c;
    }

    vector<string> findWords(vector<vector<char>>& board,
                             vector<string>& words) {
        n = board.size();
        m = board[0].size();
        for (auto& wrd : words)
            insert(wrd);
        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++)
                dfs(board, i, j, root);
        return res;
    }
};