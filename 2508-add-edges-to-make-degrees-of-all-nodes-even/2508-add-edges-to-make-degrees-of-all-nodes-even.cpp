class Solution {
public:
    bool isPossible(int n, vector<vector<int>>& edges) {
        vector<unordered_set<int>> adj(n + 1);
        vector<int> freq(n + 1, 0);
        for (auto& i : edges) {
            adj[i[0]].insert(i[1]);
            adj[i[1]].insert(i[0]);
            freq[i[0]]++;
            freq[i[1]]++;
        }
        vector<int> odd;
        for (int i = 1; i <= n; i++) {
            if (freq[i] & 1) {
                odd.push_back(i);
            }
            if (odd.size() > 4)
                return false;
        }
        if (odd.size() == 0)
            return true;
        if (odd.size() == 2) {
            int a = odd[0], b = odd[1];
            if (!adj[a].count(b))
                return true;
            for (int i = 1; i < n; i++) {
                if (i == a || i == b)
                    continue;
                if (!adj[a].count(i) && !adj[b].count(i))
                    return true;
            }
        }
        if (odd.size() == 4) {
            int a = odd[0], b = odd[1], c = odd[2], d = odd[3];
            if (!adj[a].count(b) && !adj[c].count(d))
                return true;
            if (!adj[a].count(c) && !adj[b].count(d))
                return true;
            if (!adj[a].count(d) && !adj[c].count(b))
                return true;
        }
        return false;
    }
};