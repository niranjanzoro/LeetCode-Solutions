class Solution {
public:
    vector<string> twoEditWords(vector<string>& queries,
                                vector<string>& dictionary) {
        vector<string> ans;
        for (auto& i : queries) {
        unordered_set<string> dict;
            int n = i.length();
            for (auto& j : dictionary) {
                int cnt = 0;
                for (int x = 0; x < n; x++)
                    if (i[x] != j[x])
                        cnt++;
                if (cnt <= 2 && !dict.count(i)) {
                    dict.insert(i);
                    ans.push_back(i);
                }
            }
        }
        return ans;
    }
};