class Solution {
public:
    int minCost(int maxTime, vector<vector<int>>& edges,
                vector<int>& passingFees) {
        int n = passingFees.size();
        vector<vector<pair<int, int>>> adj(n);
        for (auto& i : edges) {
            adj[i[0]].push_back({i[1], i[2]});
            adj[i[1]].push_back({i[0], i[2]});
        }
        vector<int> dist(n, INT_MAX);
        dist[0] = passingFees[0];
        priority_queue<tuple<int, int, int>, vector<tuple<int, int, int>>,
                       greater<tuple<int, int, int>>>
            q;
        q.push({passingFees[0], 0, 0});
        while (!q.empty()) {
            auto [cost, node, time] = q.top();
            q.pop();
            if (node == n - 1)
                return cost;
            for (auto& j : adj[node]) {
                int newtime = time + j.second;
                if (newtime > maxTime)
                    continue;
                int newcost = cost + passingFees[j.first];
                if ( newtime < dist[j.first]) {
                    dist[j.first] = newtime;
                    q.push({newcost, j.first, newtime});
                }
            }
        }
        return -1;
    }
};