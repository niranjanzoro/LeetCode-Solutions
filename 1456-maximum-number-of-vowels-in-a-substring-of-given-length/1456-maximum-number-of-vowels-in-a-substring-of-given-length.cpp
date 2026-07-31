class Solution {
public:
    int maxVowels(string s, int k) {
        set<char> st = {'a', 'e', 'i', 'o', 'u'};
        int res = 0, cnt = 0;
        for (int i = 0; i < s.length(); i++) {
            if (st.count(s[i]))
                cnt++;
            if (i >= k && st.count(s[i - k]))
                cnt--;
            if (i >= k-1)
                res = max(res, cnt);
        }
        return res;
    }
};