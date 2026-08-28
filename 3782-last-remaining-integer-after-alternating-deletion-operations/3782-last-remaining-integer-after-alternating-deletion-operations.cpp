class Solution {
public:
    long long lastInteger(long long n) {
        long long a = 1, b = n;
        long long diff = 1;
        long long len = n;
        while (a != b) {
            if (len % 2 == 0)
                b -= diff;
            if (a == b)
                return a;
            diff *= 2;
            len = len - len / 2;
            if (len % 2 == 0)
                a += diff;
            if (a == b)
                return a;
            diff *= 2;
            len = len - len / 2;
        }
        return a;
    }
};
