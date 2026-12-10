class Solution {
public:
    vector<int> smallestSufficientTeam(vector<string>& req_skills,
                                       vector<vector<string>>& people) {
        int n = req_skills.size();
        unordered_map<string, int> mp;
        for (int k = 0; k < n; k++)
            mp[req_skills[k]] = (1 << k);
        vector<int> personmask;
        for (auto i : people) {
            int mask = 0;
            for (auto j : i)
                mask |= mp[j];
            personmask.push_back(mask);
        }
        int m = personmask.size();
        int tot = (1 << n);
        vector<vector<int>> dp(tot);
        for (int i = 0; i < m; i++) {
            auto old = dp;
            for (int mask = 0; mask < tot; mask++) {
                if (old[mask].empty() && mask != 0)
                    continue;
                int newmask = mask | personmask[i];
                if (newmask == mask)
                    continue;
                if (dp[newmask].empty() ||
                    dp[newmask].size() > old[mask].size() + 1) {
                    dp[newmask] = old[mask];
                    dp[newmask].push_back(i);
                }
            }
        }
        return dp[tot - 1];
    }
};