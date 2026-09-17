class Solution {
public:
    int maxScoreWords(vector<string>& words, vector<char>& letters,
                      vector<int>& score) {
        unordered_map<char, int> freq;
        for (auto i : letters)
            freq[i]++;
        int n = words.size();
        int ans = INT_MIN;
        for (int i = 0; i < (1 << n); i++) {
            int res = 0;
            unordered_map<char, int> temp = freq;
            bool flag = true;
            for (int j = 0; j < n; j++) {
                if (i & (1 << j)) {
                    for (auto k : words[j]) {
                        temp[k]--;
                        if (temp[k] < 0) {
                            flag = false;
                            break;
                        }
                        res += score[k - 'a'];
                    }
                }
            }
            if (flag)
                ans = max(ans, res);
        }
        return ans;
    }
};