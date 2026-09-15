class Solution {
public:
    vector<int> dp;
    vector<vector<int>> mem;
    string arr;
    bool check(int i, int j) {
        if (mem[i][j] != -1)
            return mem[i][j];
        if (i == j)
            return mem[i][j] = true;
        if (i + 1 == j)
            return mem[i][j] = arr[i] == arr[j];
        if (arr[i] != arr[j])
            return mem[i][j] = false;
        return mem[i][j] = check(i + 1, j - 1);
    };
    int rec(int n) {
        if (n < 0)
            return 0;
        if (dp[n] != -1)
            return dp[n];
        int ans = INT_MAX;
        for (int i = 0; i <= n; i++) {
            if (check(i, n))
                ans = min(ans, 1 + rec(i - 1));
        }
        return dp[n] = ans;
    }
    int minCut(string s) {
        arr = s;
        int n = s.length();
        mem.resize(n, vector<int>(n, -1));
        dp.resize(n, -1);
        return rec(n - 1) - 1;
    }
};