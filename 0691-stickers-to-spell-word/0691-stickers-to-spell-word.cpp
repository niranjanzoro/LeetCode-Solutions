class Solution {
public:
    vector<int> dp;
    int n;
    int rec(vector<string>& stickers, string& target, int mask) {
        if (mask == dp.size() - 1)
            return 0;
        if (dp[mask] != -1)
            return dp[mask];
        int ans = INT_MAX;
        for (auto s : stickers) {
            int newmask = mask;
            for (auto str : s) {
                for (int i = 0; i < n; i++) {
                    if (newmask & (1 << i))
                        continue;
                    if (target[i] == str) {
                        newmask |= (1 << i);
                        break;
                    }
                }
            }
            if (newmask != mask) {
                int res = rec(stickers, target, newmask);
                if (res != INT_MAX)
                    ans = min(ans, 1 + res);
            }
        }
        return dp[mask] = ans;
    }
    int minStickers(vector<string>& stickers, string target) {
        n = target.size();
        dp.resize((1 << n), -1);
        int ans = rec(stickers, target, 0);
        return ans == INT_MAX ? -1 : ans;
    }
};