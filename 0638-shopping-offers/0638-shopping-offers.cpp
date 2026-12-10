class Solution {
public:
    map<vector<int>, int> mp;
    int n;
    int rec(vector<int>& price, vector<vector<int>>& special,
            vector<int>& needs) {
        if (mp.count(needs))
            return mp[needs];
        int ans = 0;
        for (int i = 0; i < n; i++)
            ans += (price[i] * needs[i]);
        for (auto i : special) {
            vector<int> temp = needs;
            bool valid = true;
            for (int j = 0; j < n; j++) {
                if (needs[j] < i[j]) {
                    valid = false;
                    break;
                }
                temp[j] -= i[j];
            }
            if (valid)
                ans = min(ans, i.back() + rec(price, special, temp));
        }
        return mp[needs] = ans;
    }
    int shoppingOffers(vector<int>& price, vector<vector<int>>& special,
                       vector<int>& needs) {
        n = price.size();
        return rec(price, special, needs);
    }
};