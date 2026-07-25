class Solution {
public:
    int maxEnvelopes(vector<vector<int>>& envelopes) {
        sort(envelopes.begin(), envelopes.end(),
             [](const vector<int>& a, const vector<int>& b) {
                 if (a[0] == b[0])
                     return a[1] > b[1];
                 return a[0] < b[0];
             });

        vector<int> res;
        for (auto& i : envelopes) {
            int pos = lower_bound(res.begin(), res.end(), i[1]) - res.begin();
            if (pos == res.size())
                res.push_back(i[1]);
            else
                res[pos] = i[1];
        }
        return res.size();
    }
};