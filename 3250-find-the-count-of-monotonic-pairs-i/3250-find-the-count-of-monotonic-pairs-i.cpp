class Solution {
public:
    int dp[2007][52][52];
    int n,mod=1e9+7;
    int rec(int i, int previnc, int prevdec, vector<int>& nums) {
        if (i >= n)
            return 1;
        if (dp[i][previnc][prevdec] != -1)
            return dp[i][previnc][prevdec];
        int ans = 0;
        for (int j = previnc; j <= nums[i]; j++) {
            if (nums[i] - j <= prevdec)
                ans =(ans+ rec(i + 1, j, nums[i] - j, nums))%mod;
        }
        return dp[i][previnc][prevdec] = ans;
    }
    int countOfPairs(vector<int>& nums) {
        n = nums.size();
        memset(dp,-1,sizeof(dp));
        return rec(0, 0, 51, nums);
    }
};