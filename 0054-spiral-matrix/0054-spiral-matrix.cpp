class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> res;
        int n = matrix.size();
        int m = matrix[0].size();
        int sti = 0, edi = n - 1, stj = 0, edj = m - 1;
        while (res.size() < n * m) {
            for (int i = stj; i <= edj; i++)
                res.push_back(matrix[sti][i]);
            sti++;
            if (res.size() >= n * m)
                break;
            for (int i = sti; i <= edi; i++)
                res.push_back(matrix[i][edj]);
            edj--;
            if (res.size() >= n * m)
                break;
            for (int i = edj; i >= stj; i--)
                res.push_back(matrix[edi][i]);
            edi--;
            if (res.size() >= n * m)
                break;
            for (int i = edi; i >= sti; i--)
                res.push_back(matrix[i][stj]);
            stj++;
        }
        return res;
    }
};