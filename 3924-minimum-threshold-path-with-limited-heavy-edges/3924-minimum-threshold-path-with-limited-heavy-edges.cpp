class Solution {
public:
    vector<int> dist;
    vector<vector<pair<int, int>>> adj;
    void dijkstra(int thresh, int source) {
        priority_queue<pair<int, int>, vector<pair<int, int>>,
                       greater<pair<int, int>>>
            pq;
        pq.push({0, source});
        dist[source] = 0;
        while (!pq.empty()) {
            auto [di, node] = pq.top();
            pq.pop();
            if (dist[node] < di)
                continue;
            for (auto [v, dis] : adj[node]) {
                dis = dis > thresh ? 1 : 0;
                if (dist[v] > dist[node] + dis) {
                    dist[v] = dist[node] + dis;
                    pq.push({dist[v], v});
                }
            }
        }
    }
    bool check(int threshold, int source, int target, int k) {
        dist.clear();
        dist.resize(adj.size(), INT_MAX);
        dijkstra(threshold, source);
        return dist[target] != INT_MAX && dist[target] <= k;
    }
    int minimumThreshold(int n, vector<vector<int>>& edges, int source,
                         int target, int k) {
        if (source == target)
            return 0;
        adj.resize(n);
        int low = 0, high = INT_MIN;
        for (auto& i : edges) {
            high = max(high, i[2]);
            adj[i[0]].push_back({i[1], i[2]});
            adj[i[1]].push_back({i[0], i[2]});
        }
        int res = -1;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (check(mid, source, target, k)) {
                res = mid;
                high = mid - 1;
            } else
                low = mid + 1;
        }
        return res;
    }
};