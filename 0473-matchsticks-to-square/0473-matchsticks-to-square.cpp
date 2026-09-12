class Solution {
public:
    int n;
    long target;
    unordered_map<string, bool> mp;
    bool rec(int i, vector<int>& match, long long sum, int mask) {
        if (i == 4)
            return 1;
        string res =
            to_string(i) + '#' + to_string(sum) + '#' + to_string(mask);
        if (mp.find(res) != mp.end())
            return mp[res];
        for (int j = 0; j < n; j++) {
            if (mask & (1 << j))
                continue;
            if (sum + match[j] > target)
                continue;
            if (sum + match[j] == target) {
                if (rec(i + 1, match, 0ll, mask | (1 << j)))
                    return mp[res] = true;
            } else {
                if (rec(i, match, sum + match[j], mask | (1 << j)))
                    return mp[res] = true;
            }
        }
        return mp[res] = false;
    }
    bool makesquare(vector<int>& matchsticks) {
        n = matchsticks.size();
        long long sum = accumulate(matchsticks.begin(), matchsticks.end(), 0ll);
        if (sum % 4)
            return false;
        target = sum / 4;
        return rec(0, matchsticks, 0ll, 0);
    }
};