class Solution {
public:
    unordered_map<string, bool> dp;
    int n;
    bool rec(int j, vector<int>& stones, int k) {
        if (j == n - 1)
            return true;
        if (j >= n)
            return false;
        string a = to_string(j) + "#";
        a += to_string(k);
        if (dp.count(a) )
            return dp[a];
        for (int i = j + 1; i < n; i++) {
            int jump = stones[i] - stones[j];
            if (jump < k - 1)
                continue;
            else if (jump > k + 1)
                break;
            if (jump > 0 && rec(i, stones, jump))
                return dp[a] = true;
        }
        return dp[a] = false;
    }
    bool canCross(vector<int>& stones) {
        n = stones.size();
        if (stones[1] != 1)
            return false;
        return rec(1, stones, 1);
    }
};