class Solution {
public:
    int countDigitOne(int n) {
        long cnt = 0;
        for (long i = 1; i <= n; i *= 10) {
            long high = n / (10 * i);
            long curr = (n / i) % 10;
            long low = n % i;
            if (curr == 1)
                cnt += high * i + low + 1;
            else if (curr > 1)
                cnt += (high + 1) * i;
            else
                cnt += high * i;
        }
        return cnt;
    }
};