class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string, int> mp;
        for (string& wrd : words)
            mp[wrd]++;
        vector<pair<string, int>> res(mp.begin(), mp.end());
        sort(res.begin(), res.end(),
             [](const pair<string, int>& a, const pair<string, int>& b) {
                 if (a.second != b.second)
                     return a.second > b.second;
                 return a.first < b.first;
             });
        vector<string> ans;
        for (int i = 0; i < k; i++)
            ans.push_back(res[i].first);
        return ans;
    }
};