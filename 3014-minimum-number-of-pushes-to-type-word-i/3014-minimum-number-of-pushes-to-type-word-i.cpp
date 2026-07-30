class Solution {
public:
    int minimumPushes(string word) {
        int cnt = word.length();
        int res = 0;
        int i = 1;
        cout << cnt;
        while (cnt > 8) {
            res += (8 * i);
            i++;
            cnt -= 8;
        }
        if (cnt)
            res += (cnt * i);
        return res;
    }
};