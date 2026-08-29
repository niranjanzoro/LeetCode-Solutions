class Solution {
public:
    long long lcmab;
    int mod=1e9+7;
    long long check(long long n, long long a, long long b) {
        long long res = (n / a + n / b - (n / lcmab));
        return res;
    }
    int nthMagicalNumber(int n, int a, int b) {
        long long i = 1, j = 1LL * min({a, b}) * n;
        lcmab = 1ll * a * b / gcd(a, b);
        while (i <= j) {
            long long mid = i + (j - i) / 2;
            if (check(mid, a, b) < n)
                i = mid + 1;
            else
                j = mid - 1;
        }
        return i%mod;
    }
};