class Solution {
public:
    vector<bool> visited;
    void bfs(vector<vector<int>>& adj, int i) {
        queue<int> q;
        q.push(i);
        visited[i] = true;
        while (!q.empty()) {
            int node = q.front();
            q.pop();
            for (auto& x : adj[node]) {
                if (!visited[x]) {
                    visited[x] = true;
                    q.push(x);
                }
            }
        }
    }
    int makeConnected(int n, vector<vector<int>>& connections) {
        vector<vector<int>> adj(n);
        visited.resize(n, false);
        int edge = connections.size();
        if (edge < n-1)
            return -1;
        for (auto& i : connections) {
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }
        int cnt = 0;
        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                bfs(adj, i);
                cnt++;
            }
        }
        return cnt - 1;
    }
};