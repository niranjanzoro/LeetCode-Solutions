class Solution {
public:
    int maxStarSum(vector<int>& vals, vector<vector<int>>& edges, int k) {
        vector<unordered_set<int>> adj(vals.size() + 1);
        for (auto& i : edges) {
            adj[i[0]].insert(i[1]);
            adj[i[1]].insert(i[0]);
        }
        int res = INT_MIN;
        for (int i = 0; i < vals.size(); i++) {
            priority_queue<int, vector<int>, greater<int>> pq;
            for (auto& j : adj[i]) {
                if (vals[j] > 0)
                    pq.push(vals[j]);
                if (pq.size() > k)
                    pq.pop();
            }
            int sum = vals[i];
            while (!pq.empty()) {
                sum += pq.top();
                pq.pop();
            }
            res = max(res, sum);
        }
        return res;
    }
};