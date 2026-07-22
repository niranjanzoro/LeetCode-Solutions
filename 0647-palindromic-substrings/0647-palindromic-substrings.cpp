class Solution {
public:
    int countSubstrings(string s) {
        int res = 0;
        int n = s.length();
        vector<vector<int>> dp(n, vector<int>(n, 0));
        for (int i = 0; i < n; i++) {
            res++;
            dp[i][i] = 1;
        }
        for (int len = 2; len <= n; len++) {
            for (int i = 0; i + len - 1 <= n; i++) {
                int j = i + len - 1;
                if (s[i] == s[j]) {
                    if (len == 2 || dp[i + 1][j - 1] != 0) {
                        res++;
                        dp[i][j] =dp[i + 1][j - 1] +2;
                    }
                }
            }
        }
        return res;
    }
};