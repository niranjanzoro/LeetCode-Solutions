class Solution {
    public int maxPalindromes(String s, int k) {
        int n = s.length();
        Boolean[][] dp = new Boolean[n][n];
        for (int len = 1; len <= n; len++) {
            for (int i = 0, j = i + len - 1; j < n; j++, i++) {
                if (len == 1)
                    dp[i][j] = true;
                else if (len == 2)
                    dp[i][j] = s.charAt(i) == s.charAt(j);
                else
                    dp[i][j] = s.charAt(i) == s.charAt(j) && dp[i + 1][j - 1];
            }
        }
        int[] res = new int[n];
        for (int i = 0; i < n; i++) {
            if (i > 0)
                res[i] = res[i - 1];
            for (int j = 0; j <= i - k + 1; j++) {
                if (dp[j][i]) {
                    if (j == 0)
                        res[i] = Math.max(res[i], 1);
                    else
                        res[i] = Math.max(res[i], res[j - 1] + 1);
                }
            }
        }
        return res[n - 1];
    }
}