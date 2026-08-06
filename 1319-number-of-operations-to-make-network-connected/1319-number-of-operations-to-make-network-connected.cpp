class Solution {
public:
    unordered_map<int, vector<int>> mp;
    vector<bool> visited;
    void bfs(vector<vector<int>>& adj, int i, int cnt) {
        queue<int> q;
        q.push(i);
        mp[cnt].push_back(i);
        visited[i] = true;
        while (!q.empty()) {
            int node = q.front();
            q.pop();
            cout << node << " ";
            for (auto& x : adj[node]) {
                if (!visited[x]) {
                    visited[x] = true;
                    mp[cnt].push_back(x);
                    q.push(x);
                }
            }
        }
    }
    int makeConnected(int n, vector<vector<int>>& connections) {
        vector<vector<int>> adj(n);
        visited.resize(n, false);
        for (auto& i : connections) {
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }
        int cnt = 0;
        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                bfs(adj, i, cnt);
                cnt++;
            }
        }
        int edge = connections.size();
        int tot = 0;
        for (auto& i : mp) {
            if (i.second.size() == 1)
                tot++;
            tot += (i.second.size() - 1);
        }
        if (edge < tot)
            return -1;
        return cnt - 1;
    }
};