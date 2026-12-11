class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.length();
        int m = t.length();
        int j = 0, i = 0;
        for (auto c : t) {
            if (s[i] == c)
                i++;
            i = max(i, j + 1);
            if (s[j] == c)
                j++;
            if (i == n || j == n)
                return true;
        }
        return false;
    }
};