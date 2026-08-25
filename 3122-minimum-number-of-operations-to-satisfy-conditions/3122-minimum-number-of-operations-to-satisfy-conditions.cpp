class Solution {
public:
    int minimumOperations(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<int> dp(10, 0);
        for (int col = 0; col < m; col++) {
            vector<int> freq(10, 0);
            for (int row = 0; row < n; row++)
                freq[grid[row][col]]++;
            vector<int> updp(10, 1e9);
            for (int curr = 0; curr < 10; curr++) {
                int cost = n - freq[curr];
                if (col == 0)
                    updp[curr] = cost;
                else {
                    for (int j = 0; j < 10; j++) {
                        if (curr != j)
                            updp[curr] = min(updp[curr], dp[j] + cost);
                    }
                }
            }
            dp = updp;
        }
        return *min_element(dp.begin(), dp.end());
    }
};