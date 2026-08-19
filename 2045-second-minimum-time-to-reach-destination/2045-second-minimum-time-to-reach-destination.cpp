class Solution {
public:
    void dijks(vector<vector<int>>& adj, int time, int change,
               vector<vector<int>>& dist) {
        dist[1][0] = 0;
        queue<pair<int, int>> q;
        q.push({0, 1});
        while (!q.empty()) {
            auto [curr, node] = q.front();
            q.pop();
            if ((curr / change) % 2 == 1)
                curr = ((curr / change) + 1) * change;
            curr += time;
            for (int j : adj[node]) {
                if (curr < dist[j][0]) {
                    dist[j][1] = dist[j][0];
                    dist[j][0] = curr;
                    q.push({curr, j});
                } else if (curr > dist[j][0] && curr < dist[j][1]) {
                    dist[j][1] = curr;
                    q.push({curr, j});
                }
            }
        }
    }
    int secondMinimum(int n, vector<vector<int>>& edges, int time, int change) {
        vector<vector<int>> adj(n + 1);
        for (auto& i : edges) {
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }
        vector<vector<int>> dist(n + 1, vector<int>(2, INT_MAX));
        dijks(adj, time, change, dist);
        return dist[n][1];
    }
};