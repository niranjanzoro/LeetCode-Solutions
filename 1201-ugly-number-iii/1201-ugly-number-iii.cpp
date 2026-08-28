class Solution {
public:
    long long lcmab, lcmbc, lcmca, lcmabc;
    long long check(long long n, long long a, long long b, long long c) {
        long long res = n / a + n / b + n / c -
                        (n / lcmab + n / lcmbc + n / lcmca) + n / lcmabc;
        return res;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long i = 1, j = 1LL * min({a, b, c}) * n;
        lcmab = 1ll * a * b / gcd(a, b);
        lcmbc = 1ll * b * c / gcd(c, b);
        lcmca = 1ll * a * c / gcd(a, c);
        lcmabc = lcmab / gcd(lcmab, (long long)c) * c;
        while (i <= j) {
            long long mid = i + (j - i) / 2;
            if (check(mid, a, b, c) < n)
                i = mid + 1;
            else
                j = mid - 1;
        }
        return i;
    }
};