class Solution {
public:
    int consecutiveNumbersSum(int n) {
        int ans = 0;
        for (int i = 1; i * i <= 2 * n; i++)
            if (2 * n % i == 0) {
                long long val = 2 * n / i - (i - 1);
                if (val % 2 == 0)
                    ans++;
            }
        return ans ;
    }
};