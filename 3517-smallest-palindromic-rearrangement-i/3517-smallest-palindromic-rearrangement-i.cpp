class Solution {
public:
    string smallestPalindrome(string s) {
        int n = s.length();
        if (n <= 2)
            return s;
        vector<int> freq(26, 0);
        for (auto& i : s)
            freq[i - 'a']++;
        char uniq;
        int i = 0, j = n - 1;
        bool odd = false;
        for (int x = 0; x < 26; x++) {
            int cnt = freq[x];
            if (cnt % 2) {
                uniq = x + 'a';
                cnt--;
                odd = true;
            }
            while (cnt > 0) {
                s[i++] = s[j--] = x + 'a';
                cnt -= 2;
            }
        }
        if (odd)
            s[j] = uniq;
        return s;
    }
};