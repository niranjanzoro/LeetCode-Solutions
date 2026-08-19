class Solution {
public:
    vector<int> dp;
    int rec(int n) {
        if (n == 1 || n == 0)
            return 1;
        if (n == 2)
            return 2;
        if (dp[n] != -1)
            return dp[n];
        int ans = 0;
        for (int i = 1; i <= n; i++)
            ans += rec(i - 1) * rec(n - i);
        return dp[n] = ans;
    }
    int numTrees(int n) {
        if (n == 1 || n == 0)
            return 1;
        if (n == 2)
            return 2;
        dp.resize(n + 1, -1);
        return rec(n);
    }
};