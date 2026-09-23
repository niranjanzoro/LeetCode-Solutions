class Solution {
public:
    vector<int> dp;
    bool rec(int limit, int target, int mask, int curr) {
        if (dp[mask] != -1)
            return dp[mask];
        for (int i = 1; i <= limit; i++) {
            if (mask & (1 << i))
                continue;
            if (curr + i >= target) {
                return dp[mask] = true;
            }
            if (!rec(limit, target, mask | (1 << i), curr + i))
                return dp[mask] = true;
        }
        return dp[mask] = false;
    }
    bool canIWin(int maxChoose, int desiredTotal) {
        int tot = maxChoose * (maxChoose + 1) / 2;
        if (tot < desiredTotal)
            return false;
        if (desiredTotal < 1)
            return true;
        dp.resize(1 << (maxChoose + 1), -1);
        return rec(maxChoose, desiredTotal, 0, 0);
    }
};