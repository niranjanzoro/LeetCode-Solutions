class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        unordered_map<char, unordered_set<char>> mp;
        for (auto i : mappings)
            mp[i[0]].insert(i[1]);
        int n = sub.length();
        int m = s.length();
        if (n > m)
            return false;
        for (int i = 0; i <= m - n; i++) {
            int j = 0;
            while (j < n) {
                if (s[i + j] == sub[j] || mp[sub[j]].count(s[i + j]))
                    j++;
                else
                    break;
            }
            if (j == n)
                return true;
        }
        return false;
    }
};