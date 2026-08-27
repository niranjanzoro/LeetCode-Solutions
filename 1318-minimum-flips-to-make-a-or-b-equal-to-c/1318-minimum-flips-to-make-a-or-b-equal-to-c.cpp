class Solution {
public:
    int minFlips(int a, int b, int c) {
        int arb = a | b;
        int anb = a & b;
        int res = __builtin_popcount(arb ^ c);
        if (res != 0)
            res += __builtin_popcount(anb & ~c);
        return res;
    }
};