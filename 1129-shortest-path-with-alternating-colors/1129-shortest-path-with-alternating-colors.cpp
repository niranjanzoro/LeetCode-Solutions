class Solution {
public:
    vector<int> shortestAlternatingPaths(int n, vector<vector<int>>& redEdges,
                                         vector<vector<int>>& blueEdges) {
        vector<vector<pair<int, int>>> adj(n);
        for (auto& i : redEdges)
            adj[i[0]].push_back({0, i[1]});
        for (auto& i : blueEdges)
            adj[i[0]].push_back({1, i[1]});
        vector<vector<int>> dis(n, vector<int>(2, INT_MAX));
        queue<pair<int, int>> q;
        q.push({0, 0});
        q.push({0, 1});
        dis[0][0] = 0;
        dis[0][1] = 0;
        while (!q.empty()) {
            auto [node, col] = q.front();
            q.pop();
            for (auto [c, nod] : adj[node]) {
                if (c != col && dis[nod][c] > dis[node][col] + 1) {
                    dis[nod][c] = dis[node][col] + 1;
                    q.push({nod, c});
                }
            }
        }
        vector<int> ans(n);
        for (int i = 0; i < n; i++) {
            ans[i] = min(dis[i][0], dis[i][1]);
            ans[i] = ans[i] == INT_MAX ? -1 : ans[i];
        }
        return ans;
    }
};