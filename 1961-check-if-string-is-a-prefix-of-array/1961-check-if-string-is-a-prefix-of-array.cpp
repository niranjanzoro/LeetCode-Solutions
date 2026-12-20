class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string res;
        for (auto i : words) {
            res += i;
            if (res == s)
                return true;
        }
        return false;
    }
};