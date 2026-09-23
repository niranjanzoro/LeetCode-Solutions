class Solution {
public:
    string toHex(int num) {
        if (num == 0)
            return "0";
        uint32_t n = num;
        string hex = "0123456789abcdef";
        string ans = "";

        while (n) {
            int digit = n & 15;
            n = n >> 4;
            ans += hex[digit];
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};