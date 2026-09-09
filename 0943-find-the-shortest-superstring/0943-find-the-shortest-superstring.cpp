class Solution {
public:
    int getmatch(string& a, string& b) {
        int alen = a.length(), blen = b.length();
        int ans = 0;
        for (int i = 1; i < min(alen, blen); i++) {
            if (a.substr(alen - i) == b.substr(0, i))
                ans = i;
        }
        return ans;
    }
    string shortestSuperstring(vector<string>& words) {
        int n = words.size();
        vector<vector<int>> overlap(n, vector<int>(n));
        int finmask = 1 << n;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++)
                if (i != j)
                    overlap[i][j] = getmatch(words[i], words[j]);
        }
        vector<vector<string>> dp(finmask, vector<string>(n, ""));
        for (int i = 0; i < n; i++)
            dp[1 << i][i] = words[i];
        for (int mask = 0; mask < finmask; mask++) {
            for (int i = 0; i < n; i++) {
                if (!(mask & (1 << i)))
                    continue;
                if (dp[mask][i].empty())
                    continue;
                for (int j = 0; j < n; j++) {
                    if (mask & (1 << j))
                        continue;
                    int newmask = mask | (1 << j);
                    string temp = dp[mask][i] + words[j].substr(overlap[i][j]);
                    if (dp[newmask][j].empty() ||
                        dp[newmask][j].size() > temp.size())
                        dp[newmask][j] = temp;
                }
            }
        }
        string ans;
        finmask -= 1;
        for (int i = 0; i < n; i++) {
            if (dp[finmask][i].size() < ans.length() || ans.empty())
                ans = dp[finmask][i];
        }
        return ans;
    }
};