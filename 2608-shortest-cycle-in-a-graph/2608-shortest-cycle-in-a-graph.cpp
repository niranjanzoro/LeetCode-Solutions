class Solution {
public:
    int res = INT_MAX;
    void bfs(int i, vector<vector<int>>& adj) {
        int n = adj.size();
        vector<int> vis(n, false);
        vector<int> dis(n, 0);
        vector<int> par(n, -1);
        vis[i] = true;
        queue<int> q;
        q.push(i);
        dis[i] = 0;
        while (!q.empty()) {
            int node = q.front();
            q.pop();
            for (auto j : adj[node]) {
                if (!vis[j]) {
                    vis[j] = true;
                    dis[j] = dis[node] + 1;
                    par[j] = node;
                    q.push(j);
                } else if (par[node] != j) {
                    res = min(res, dis[node] + dis[j] + 1);
                }
            }
        }
    }
    int findShortestCycle(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        for (auto& i : edges) {
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }
        for (int i = 0; i < n; i++)
            bfs(i, adj);
        return res == INT_MAX ? -1 : res;
    }
};