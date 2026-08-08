class Solution {
public:
    vector<vector<int>> res;
    int K, N;
    void rec(int i, vector<int>& temp) {
        temp.push_back(i);
        if (temp.size() == K) {
            res.push_back(temp);
            return;
        }
        for (int j = i+1; j <= N; j++) {
            rec(j, temp);
            temp.pop_back();
        }
    }
    vector<vector<int>> combine(int n, int k) {
        N = n;
        K = k;
        vector<int> temp;
        for (int i = 1; i <= n; i++) {
            rec(i, temp);
            temp.pop_back();
        }
        return res;
    }
};