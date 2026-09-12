class Solution {
public:
    int n;
    long target;
    vector<int> dp;
    bool rec(vector<int>& match, long long sum, int mask) {
        if (mask == (1 << n) - 1)
            return true;
        if (dp[mask] != -1)
            return dp[mask];
        for (int j = 0; j < n; j++) {
            if (mask & (1 << j))
                continue;
            if (sum + match[j] > target)
                continue;
            if (sum + match[j] == target) {
                if (rec(match, 0ll, mask | (1 << j)))
                    return dp[mask] = true;
            } else {
                if (rec(match, sum + match[j], mask | (1 << j)))
                    return dp[mask] = true;
            }
        }
        return dp[mask] = false;
    }
    bool makesquare(vector<int>& matchsticks) {
        n = matchsticks.size();
        long long sum = accumulate(matchsticks.begin(), matchsticks.end(), 0ll);
        if (sum % 4)
            return false;
        target = sum / 4;
        dp.resize(1 << n, -1);
        return rec(matchsticks, 0ll, 0);
    }
};