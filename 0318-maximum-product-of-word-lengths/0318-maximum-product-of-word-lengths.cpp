class Solution {
public:
    int maxProduct(vector<string>& words) {
        int n = words.size();
        int res = 0;
        vector<int> mask(n, 0);
        for (int i = 0; i < n; i++)
            for (auto& j : words[i])
                mask[i] = mask[i] | (1 << (j - 'a'));
        for (int i = 0; i < n - 1; i++) {
            for (int j = i + 1; j < n; j++) {
                if ((mask[i] & mask[j]) == 0)
                    res = max(res, (int)(words[i].length() * words[j].length()));
            }
        }
        return res;
    }
};