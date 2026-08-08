class Solution {
public:
    vector<vector<int>> res;
    int K, N;
    void rec(int i, vector<int>& temp) {
        if (temp.size() == K) {
            res.push_back(temp);
            return;
        }
        for (int j = i; j <= N; j++) {
            temp.push_back(j);
            rec(j + 1, temp);
            temp.pop_back();
        }
    }
    vector<vector<int>> combine(int n, int k) {
        N = n;
        K = k;
        vector<int> temp;
        rec(1, temp);
        return res;
    }
};