class Solution {
public:
    int mirrorReflection(int p, int q) {
        int lcm = p * q / gcd(p, q);
        int n = lcm / p, m = lcm / q;
        if (n % 2 && m % 2)
            return 1;
        else if (n % 2 && m % 2 == 0)
            return 2;
        return 0;
    }
};