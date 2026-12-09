class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        unordered_map<char, unordered_set<char>> mp;
        for (auto i : mappings)
            mp[i[0]].insert(i[1]);
        int n = sub.length();
        int m = s.length();
        vector<string> temp;
        for (int i = 0; i <= m - n; i++)
            temp.push_back(s.substr(i, n));
        for (auto i : temp) {
            int j = 0;
            while (j < n ) {
                if (i[j] == sub[j])
                    j++;
                else if (mp[sub[j]].find(i[j])!=mp[sub[j]].end())
                    j++;
                else
                    break;
                if (j == n)
                    return true;
            }
        }
        return false;
    }
};