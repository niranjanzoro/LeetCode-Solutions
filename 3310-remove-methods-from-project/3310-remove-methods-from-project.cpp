class Solution {
public:
    bool outside = false;
    void checkoutside(int i, vector<int>& visited, vector<vector<int>>& adj) {
        visited[i] = 2;
        for (auto j : adj[i]) {
            if (visited[j] == 0)
                checkoutside(j,  visited, adj);
            else if (visited[j] == 1) {
                outside = true;
                return;
            }
        }
    }
    void dfs(int i, vector<int>& visited, vector<vector<int>>& adj) {
        visited[i] = 1;
        for (auto j : adj[i]) {
            if (visited[j] == 0)
                dfs(j, visited, adj);
        }
    }
    vector<int> remainingMethods(int n, int k,
                                 vector<vector<int>>& invocations) {
        vector<int> vis(n, 0);
        vector<vector<int>> adj(n);
        for (auto& i : invocations)
            adj[i[0]].push_back(i[1]);
        dfs(k, vis, adj);
        vector<int> res;
        for (int i = 0; i < n; i++) {
            if (i != k && vis[i]==0)
                checkoutside(i, vis, adj);
            if(outside)
             {
                for (int i = 0; i < n; i++)
                res.push_back(i);
            return res;
             }
        }
        for (int i = 0; i < n; i++)
            if (vis[i] == 2)
                res.push_back(i);
        return res;
    }
};