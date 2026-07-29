class Solution {
public:
    vector<vector<int>> dp;
    int rec(int i, vector<int>& arr, int state) {
        if (i == arr.size())
            return -1e9;
        if (dp[i][state] != -1)
            return dp[i][state];
        int ans = arr[i];
        if (state == 1)
            ans = max(ans, rec(i + 1, arr, state) + arr[i]);
        else
            ans =
                max({ans, rec(i + 1, arr, 1), rec(i + 1, arr, state) + arr[i]});
        return dp[i][state] = ans;
    }
    int maximumSum(vector<int>& arr) {
        int n = arr.size();
        dp.resize(n, vector<int>(2, -1));
        int res = INT_MIN;
        for (int i = 0; i < n; i++) {
            res = max(res, rec(i, arr, 0));
        }
        return res;
    }
};