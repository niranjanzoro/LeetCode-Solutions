class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> mp, freq;
        for (auto i : t)
            freq[i]++;
        int m = freq.size();
        int len = INT_MAX;
        int st = 0;
        int i = 0, x = 0;
        int n = s.length();
        for (int j = 0; j < n; j++) {
            mp[s[j]]++;
            if (freq.count(s[j]) && mp[s[j]] == freq[s[j]])
                x++;
            while (x == m) {
                if (len > j - i + 1) {
                    len = j - i + 1;
                    st = i;
                }
                mp[s[i]]--;
                if (freq[s[i]] > mp[s[i]])
                    x--;
                i++;
            }
        }
        if (len == INT_MAX)
            return "";
        return s.substr(st, len);
    }
};