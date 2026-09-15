class Solution {
public:
    int minFlips(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int rowFlips = 0, colFlips = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m / 2; j++) {
                if (grid[i][j] != grid[i][m - 1 - j])
                    rowFlips++;
            }
        }
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n / 2; j++) {
                if (grid[j][i] != grid[n - j - 1][i])
                    colFlips++;
            }
        }
        return min(rowFlips, colFlips);
    }
};