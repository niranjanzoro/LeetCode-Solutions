class Solution {
public:
    vector<string> maxNumOfSubstrings(string s) {
        vector<pair<int, int>> occ(26, {-1, -1});
        vector<string> res;
        for (int i = 0; i < s.length(); i++) {
            int id = s[i] - 'a';
            if (occ[id].first == -1)
                occ[id].first = i;
            occ[id].second = i;
        }
        vector<pair<int, int>> intervals, validintervals;

        for (int i = 0; i < 26; i++) {
            if (occ[i].first != -1)
                intervals.push_back(occ[i]);
        }
        sort(intervals.begin(), intervals.end(),
             [](auto& a, auto& b) { return a.second < b.second; });
        int prev = -1;
        for (auto it : intervals) {
            if (it.first == -1)
                continue;
            int l = it.first, r = it.second;
            bool valid = true;
            for (int i = l; i <= r; i++) {
                int id = s[i] - 'a';
                if (occ[id].first < l) {
                    valid = false;
                    break;
                }
                r = max(r, occ[id].second);
            }
            if (valid) {
                validintervals.push_back({l, r});
            }
        }
        sort(validintervals.begin(), validintervals.end(),
             [](auto& a, auto& b) {
                 return a.second < b.second;
             });
        for (auto it : validintervals) {
            if (it.first == -1)
                continue;
            int l = it.first, r = it.second;
            if (l > prev) {
                res.push_back(s.substr(l, r - l + 1));
                prev = r;
            }
        }
        return res;
    }
};