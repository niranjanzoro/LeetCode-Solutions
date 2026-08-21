class Solution {
public:
    unordered_map<int, int> ld;
    int minThrows(int n) {
        n *= n;
        vector<int> vis(n + 1, false);
        queue<pair<int, int>> pq;
        pq.push({0, 1});
        vis[1] = true;
        while (!pq.empty()) {
            auto [x, y] = pq.front();
            pq.pop();
            if (y == n)
                return x;
            for (int i = 1; i < 7; i++) {
                int newidx = y + i;
                if (newidx > n)
                    break;
                int next = newidx;
                if (ld.count(newidx))
                    next = ld[newidx];
                if (!vis[next]) {
                    pq.push({x + 1, next});
                    vis[next] = 1;
                }
            }
        }
        return -1;
    }
    int snakesAndLadders(vector<vector<int>>& board) {
        int n = board.size();
        int x = 0;
        for (int i = n - 1; i >= 0; i--) {
            if (x % 2) {
                for (int j = n - 1; j >= 0; j--) {
                    int id = x * n + (n - j);
                    if (board[i][j] != -1)
                        ld[id] = board[i][j];
                }
            } else {
                for (int j = 0; j < n; j++) {
                    int id = x * n + j;
                    if (board[i][j] != -1)
                        ld[id + 1] = board[i][j];
                }
            }
            x++;
        }
        return minThrows(n);
    }
};