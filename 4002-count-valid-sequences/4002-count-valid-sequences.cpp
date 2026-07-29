class Solution {
public:
    static const int maxn = 5e5 + 3;
    static const long long mod = 1e9 + 7;
    static vector<long long> fact, invFact;
    long long power(long long a, long long b, long long mod) {
        long long res = 1;
        a %= mod;
        while (b > 0) {
            if (b & 1)
                res = res * a % mod;
            a = a * a % mod;
            b /= 2;
        }
        return res;
    }
    void precompute() {
        if(!fact.empty())
         return ;
        fact.resize(maxn);
        invFact.resize(maxn);
        fact[0] = 1;
        for (int i = 1; i < maxn; i++)
            fact[i] = i * fact[i - 1] % mod;
        invFact[maxn - 1] = power(fact[maxn - 1], mod - 2, mod);
        for (int i = maxn - 2; i >= 0; i--)
            invFact[i] = invFact[i + 1] * (i + 1) % mod;
    }
    long long ncr(int n, int r) {
        if (n < 0 || r < 0 || n < r)
            return 0;
        return fact[n] * invFact[r] % mod * invFact[n - r] % mod;
    }
    int countValidSequences(int n, int k) {
        precompute();
        long long tot = ncr(n - 1, k - 1);
        if (n - k < 0 || (n - k) % 2 != 0)
            return tot;
        int t = (n - k) / 2;
        long long odd = ncr(t + k - 1, k - 1);
        return ((tot - odd)%mod+mod)%mod;
    }
};
vector<long long> Solution::fact;
vector<long long> Solution::invFact;