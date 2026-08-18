class Solution {
public:
    class Trie {
    public:
        Trie* child[26];
        string word;
        Trie() {
            word = "";
            for (int i = 0; i < 26; i++)
                child[i] = nullptr;
        }
    };
    Trie* root = new Trie();
    vector<string> res;
    const int dx[4] = {0, 0, 1, -1};
    const int dy[4] = {1, -1, 0, 0};
    int n, m;
    void insert(string& word) {
        Trie* ptr = root;
        for (auto& i : word) {
            int id = i - 'a';
            if (!ptr->child[id])
                ptr->child[id] = new Trie();
            ptr = ptr->child[id];
        }
        ptr->word = word;
    }
    bool valid(int x, int y) { return x >= 0 && x < n && y >= 0 && y < m; }
    void dfs(int i, int j, vector<vector<char>>& board, Trie* root) {
        char c = board[i][j];
        int id = c - 'a';
        if (!root->child[id])
            return;
        root = root->child[id];
        if (!root->word.empty()) {
            res.push_back(root->word);
            root->word = "";
        }
        board[i][j] = '#';
        for (int k = 0; k < 4; k++) {
            int nx = i + dx[k];
            int ny = j + dy[k];
            if (valid(nx, ny) && board[nx][ny] != '#')
                dfs(nx, ny, board, root);
        }
        board[i][j] = c;
    }
    vector<string> findWords(vector<vector<char>>& board,
                             vector<string>& words) {
        n = board.size();
        m = board[0].size();
        for (auto& wrd : words)
            insert(wrd);
        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++)
                dfs(i, j, board, root);
        return res;
    }
};