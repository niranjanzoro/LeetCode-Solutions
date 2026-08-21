class Solution {
public:
    long long maximumImportance(int n, vector<vector<int>>& roads) {
        vector<int> freq(n);
        for (auto& i : roads) {
            freq[i[0]]++;
            freq[i[1]]++;
        }
        sort(freq.begin(), freq.end(), greater<int>());
        long long res = 0;
        int x = n;
        for (int i = 0; i < n; i++) {
            res += (1ll*freq[i] * x);
            x--;
        }
        return res;
    }
};