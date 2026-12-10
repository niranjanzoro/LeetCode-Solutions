class Solution {
public:
    vector<int> smallestSufficientTeam(vector<string>& req,
                                       vector<vector<string>>& people) {
        unordered_map<string, int> mp;
        int n = req.size();
        for (int i = 0; i < n; i++)
            mp[req[i]] = (1 << i);
        vector<int> person;
        for (auto i : people) {
            int mask = 0;
            for (auto j : i)
                mask |= mp[j];
            person.push_back(mask);
        }
        int tot = (1 << n);
        int m = person.size();
        vector<long long> dp(tot, (1ll << m) - 1);
        dp[0] = 0;
        for (int i = 0; i < m; i++) {
            if (person[i] == 0)
                continue;
            for (int mask = 0; mask < tot; mask++) {
                int newmask = mask | person[i];
                if (__builtin_popcountll(dp[newmask]) >
                    __builtin_popcountll(dp[mask]) + 1)
                    dp[newmask] = dp[mask] | (1ll<< i);
            }
        }
        vector<int> res;
        for (int i = 0; i < m; i++) {
            if (dp[tot - 1] & (1ll << i))
                res.push_back(i);
        }
        return res;
    }
};