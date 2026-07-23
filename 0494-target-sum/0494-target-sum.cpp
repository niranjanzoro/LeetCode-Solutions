class Solution {
public:
    int findTargetSumWays(vector<int>& arr, int target) {
        int n = arr.size();
        long long sum = accumulate(arr.begin(), arr.end(), 0);
        cout << sum;
        if (sum < abs(target))
            return 0;
        if ((sum + target) % 2)
            return 0;
        target = (sum + target) / 2;
        vector<vector<long long>> dp(n + 1, vector<long long>(target + 1, 0));
        for (int i = 0; i <= n; i++)
            dp[i][0] = 1;
        for (int i = 1; i <= n; i++) {
            for (int j = 0; j <= target; j++) {
                if (arr[i - 1] <= j) {
                    dp[i][j] = dp[i - 1][j] + dp[i - 1][j - arr[i - 1]];
                } else
                    dp[i][j] = dp[i - 1][j];
            }
        }
        return dp[n][target];
    }
};