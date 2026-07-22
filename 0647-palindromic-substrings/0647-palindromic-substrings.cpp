class Solution {
public:
    int countSubstrings(string s) {
        int res = 0;
        int n = s.length();
        vector<vector<int>> dp(n, vector<int>(n, 0));
        for (int diff = 0; diff < n; diff++) {
            for (int i = 0, j = i + diff; j < n; j++, i++) {
                if (i == j) {
                    res++;
                    dp[i][j] = 1;
                } else if (s[i] == s[j]) {
                    if (diff == 1 || dp[i + 1][j - 1] != 0) {
                        res++;
                        dp[i][j] = dp[i + 1][j - 1] + 2;
                    }
                }
            }
        }
        return res;
    }
};