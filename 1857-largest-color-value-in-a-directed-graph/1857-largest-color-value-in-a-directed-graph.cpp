class Solution {
public:
    int largestPathValue(string colors, vector<vector<int>>& edges) {
        int n = colors.size();
        vector<vector<int>> adj(n), dp(n, vector<int>(26, 0));
        vector<int> indeg(n, 0);
        for (auto i : edges) {
            adj[i[0]].push_back(i[1]);
            indeg[i[1]]++;
        }
        queue<int> q;
        for (int i = 0; i < n; i++)
            if (indeg[i] == 0) {
                dp[i][colors[i] - 'a'] = 1;
                q.push(i);
            }
        int ans = 0;
        int cnt = 0;
        while (!q.empty()) {
            int node = q.front();
            q.pop();
            cnt++;
            for (int i = 0; i < 26; i++)
                ans = max(ans, dp[node][i]);
            for (auto j : adj[node]) {
                for (int i = 0; i < 26; i++) {
                    int add = (colors[j] - 'a' == i);

                    dp[j][i] = max(dp[j][i], dp[node][i] + add);
                }
                indeg[j]--;
                if (indeg[j] == 0)
                    q.push(j);
            }
        }
        if (cnt != n)
            return -1;
        return ans;
    }
};