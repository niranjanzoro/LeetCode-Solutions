class Solution {
public:
    int n;
    long long lcm(long long a, long long b) { return a * b / gcd(a, b); }
    bool check(long long mid, int k, vector<int>& coins) {
        long long ans = 0;
        for (int mask = 1; mask < (1 << n); mask++) {
            int cnt = 0;
            long long mul = 1;
            for (int i = 0; i < n; i++) {
                if (mask & (1 << i)) {
                    mul = lcm(mul, coins[i]);
                    cnt++;
                }
                if (mul > mid)
                    break;
            }
            if (mul > mid)
                continue;
            if (cnt % 2)
                ans += (mid / mul);
            else
                ans -= (mid / mul);
        }
        return ans >= k;
    }
    long long findKthSmallest(vector<int>& coins, int k) {
        n = coins.size();
        long long i = 1,
                  j = 1ll * k * (*max_element(coins.begin(), coins.end()));
        while (i <= j) {
            long long mid = i + (j - i) / 2;
            if (check(mid, k, coins))
                j = mid - 1;
            else
                i = mid + 1;
        }
        return i;
    }
};