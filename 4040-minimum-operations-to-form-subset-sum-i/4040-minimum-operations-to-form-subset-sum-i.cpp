class Solution {
public:
    vector<vector<int>> dp;
    int n;
    int rec(int i, int sum, vector<int>& nums) {
        if (sum == 0)
            return 0;
        if (i >= n || sum < 0)
            return 1e9;
        if (dp[i][sum] != -1)
            return dp[i][sum];
        int ans = rec(i + 1, sum , nums);
        int opp = 0;
        int vals = nums[i];
        while (vals) {
            vals /= 2;
            opp++;
            int rr = rec(i + 1, sum - vals, nums);
            if (rr != 1e9)
                ans = min(ans, rr + opp);
        }
        opp = 0;
        vals = nums[i];
        while ( vals <= 5000) {
            int rr = rec(i + 1, sum - vals, nums);
            if (rr != 1e9)
                ans = min(ans, rr + opp);
            opp++;
            vals *= 2;
        }
        return dp[i][sum] = ans;
    }
    int minOperations(vector<int>& nums, int sum) {
        n = nums.size();
        dp.resize(n+1, vector<int>(5001 + 1, -1));
        int ans = rec(0, sum, nums);
        return ans == 1e9 ? -1 : ans;
    }
};