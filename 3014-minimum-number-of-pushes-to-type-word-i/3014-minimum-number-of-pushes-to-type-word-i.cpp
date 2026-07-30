class Solution {
public:
    int minimumPushes(string word) {
        vector<int> arr(26, false);
        int cnt = 0;
        for (auto& i : word) {
            int n = i - 'a';
            if (!arr[n]) {
                cnt++;
                arr[n] = true;
            }
        }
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