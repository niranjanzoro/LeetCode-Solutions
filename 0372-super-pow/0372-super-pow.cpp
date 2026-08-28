class Solution {
public:
    int mod = 1337;
    long long prod(long long a, long long b) {
        long long res = 1;
        a = a % mod;
        while (b != 0) {
            if (b & 1) {
                res = res * a % mod;
            }
            a = (a * a) % mod;
            b = b >> 1;
        }
        return res;
    }
    int superPow(int a, vector<int>& b) {
        if (a == 1)
            return 1;
        int n = b.size();
        long long p = 1;
        long long res = 1;
        while (n--) {
            int e = b.back();
            b.pop_back();
            int part2 = prod(a, e * p);
            p = (p * 10) % 1140;
            res = res * (part2 % mod) % mod;
        }
        return res;
    }
};