class Solution {
public:
    int dx[4] = {1, -1, 0, 0};
    int dy[4] = {0, 0, 1, -1};
    bool valid(int x, int y, int n, int m) {
        return x >= 0 && x < n && y >= 0 && y < m;
    }
    vector<vector<int>> colorGrid(int n, int m, vector<vector<int>>& sources) {
        vector<vector<int>> arr(n, vector<int>(m, 0));
        priority_queue<pair<int, pair<int, int>>> pq;
        queue<pair<int, pair<int, int>>> q;
        for (auto& i : sources) {
            arr[i[0]][i[1]] = i[2];
            pq.push({i[2], {i[0], i[1]}});
        }
        while (!pq.empty()) {
            q.push(pq.top());
            pq.pop();
        }
        while (!q.empty()) {
            int si = q.size();
            for (int i = 0; i < si; i++) {
                auto [color, corr] = q.front();
                auto [x, y] = corr;
                q.pop();
                for (int i = 0; i < 4; i++) {
                    int tx = x + dx[i];
                    int ty = y + dy[i];
                    if (valid(tx, ty, n, m) && arr[tx][ty] == 0) {
                        arr[tx][ty] = color;
                        pq.push({color, {tx, ty}});
                    }
                }
            }
            while (!pq.empty()) {
                q.push(pq.top());
                pq.pop();
            }
        }
        return arr;
    }
};