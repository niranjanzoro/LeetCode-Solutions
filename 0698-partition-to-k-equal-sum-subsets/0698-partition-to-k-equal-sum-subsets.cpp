class Solution {
public:
    int target;
    int n;
    vector<int> dp;
    bool rec(vector<int>& nums, int mask, long long curr) {
        if (mask == (1 << n) - 1)
            return dp[mask] = true;
        if (dp[mask] != -1)
            return dp[mask];
        for (int i = 0; i < n; i++) {
            if (mask & (1 << i))
                continue;
            if (curr + nums[i] > target)
                continue;
            if (curr + nums[i] == target) {
                if (rec(nums, mask | (1 << i), 0))
                    return dp[mask] = true;
            } else {
                if (rec(nums, mask | (1 << i), curr + nums[i]))
                    return dp[mask] = true;
            };
        }
        return dp[mask] = false;
    }
    bool canPartitionKSubsets(vector<int>& nums, int k) {
        n = nums.size();
        long long sum = accumulate(nums.begin(), nums.end(), 0ll);
        if (sum % k)
            return false;
        target = sum / k;
        dp.resize(1 << n, -1);
        return rec(nums, 0, 0);
    }
};