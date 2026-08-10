class Solution {
public:
    vector<vector<int>> dp;
    int n;
    int rec(int i, int j, vector<int>& obstacles) {
        if (i >= n - 1)
            return 0;
        if (dp[i][j] != -1)
            return dp[i][j];
        int ans = INT_MAX;
        if (obstacles[i + 1] - 1 != j )
           return dp[i][j]=rec(i + 1, j, obstacles);
        for (int k = 0; k < 3; k++) {
             if(k!=j&& obstacles[i]!=k+1)
             ans = min(ans, rec(i + 1, k, obstacles) + 1);
        }
        return dp[i][j] = ans;
    }
    int minSideJumps(vector<int>& obstacles) {
        n = obstacles.size();
        dp.resize(n, vector<int>(3, -1));
        return rec(0, 1, obstacles);
    }
};