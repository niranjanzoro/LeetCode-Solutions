class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        unordered_map<string, int> mp;
        vector<string> res;
        int n = s.length();
        if (n < 10)
            return res;
        string temp = s.substr(0, 10);
        mp[temp]++;
        for (int i = 10; i < n; i++) {
            temp = temp.substr(1) + s[i];
            mp[temp]++;
        }
        for (auto [str, cnt] : mp)
            if (cnt > 1)
                res.push_back(str);
        return res;
    }
};