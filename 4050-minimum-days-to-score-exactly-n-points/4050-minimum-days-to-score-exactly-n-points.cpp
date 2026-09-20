class Solution {
public:
    static vector<int> presum;
    static bool flag;
    void precompute() {
        if (flag)
            return;
        presum.resize(450, 0);
        presum[0] = 0;
        for (int i = 1; i < 450; i++)
            presum[i] = presum[i - 1] + i;
        flag = true;
    }
    int minDays(int n) {
        precompute();
        vector<int> dp(n + 1, INT_MAX);
        dp[0] = 0;
        for (int i = 1; i <= n; i++) {
            for (int j = 1; presum[j] <= i; j++) {
                if (i == presum[j])
                    dp[i] = min(dp[i], j);
                else if (dp[i - presum[j]] != INT_MAX)
                    dp[i] = min(dp[i], dp[i - presum[j]] + j + 1);
            }
        }
        return dp[n];
    }
};
vector<int> Solution::presum;
bool Solution::flag = false;