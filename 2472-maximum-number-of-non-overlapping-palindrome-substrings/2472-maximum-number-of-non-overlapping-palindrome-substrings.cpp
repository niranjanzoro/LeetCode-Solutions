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
    int rec(int n, int k) {
        if (n < 0)
            return 0;
        if (dp[n] != -1)
            return dp[n];
        int ans = rec(n - 1, k);
        for (int i = n - k + 1; i >= 0; i--) {
            if (check(i, n))
                ans = max(ans, 1 + rec(i - 1, k));
        }
        return dp[n] = ans;
    }
    int maxPalindromes(string s, int k) {
        arr = s;
        int n = s.length();
        mem.assign(n, vector<int>(n, -1));
        dp.assign(n, -1);
        return rec(n - 1, k);
    }
};