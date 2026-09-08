class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        vector<int> res;
        int n = graph.size();
        vector<vector<int>> adj(n);
        vector<int> indeg(n, 0);
        for (int i = 0; i < n; i++) {
            for (auto j : graph[i]) {
                adj[j].push_back(i);
                indeg[i]++;
            }
        }
        queue<int> q;
        for (int i = 0; i < n; i++)
            if (indeg[i] == 0)
                q.push(i);
        while (!q.empty()) {
            int node = q.front();
            q.pop();
            res.push_back(node);
            for (auto i : adj[node]) {
                indeg[i]--;
                if (indeg[i] == 0)
                    q.push(i);
            }
        }
        sort(res.begin(),res.end());
        return res;
    }
};