class Solution {
public:
    bool rec(string& s, int i, unsigned long long prev,int parts) {
        if (i == s.length())
            return parts>=2;
        unsigned long long curr = 0;
        for (int j = i; j < s.length(); j++) {
            curr = curr * 10 + (s[j] - '0');
            if (prev == -1 || curr == prev - 1) {
                if (rec(s, j + 1, curr,parts+1))
                    return true;
            }
        }
        return false;
    }
    bool splitString(string s) { return rec(s, 0, -1,0); }
};