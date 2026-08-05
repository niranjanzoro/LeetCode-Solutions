class Solution {
public:
    vector<vector<int>> dp;
    int n, m, l;
    bool rec(int i, int j, int k, string& s, string& p, string& t) {
        if (i == n && j == m)
            return true;
        if (dp[i][j] != -1)
            return dp[i][j];
        bool ans = false;
        if (i < n && s[i] == t[k])
            ans = ans || rec(i + 1, j, k + 1, s, p, t);
        if (j < m && p[j] == t[k])
            ans = ans || rec(i, j + 1, k + 1, s, p, t);
        return dp[i][j] = ans;
    }
    bool isInterleave(string s1, string s2, string s3) {
        n = s1.length();
        m = s2.length();
        l = s3.length();
        if (n + m != l)
            return false;
        dp.resize(n+1, vector<int>(m+1, -1));
        return rec(0, 0, 0, s1, s2, s3);
    }
};