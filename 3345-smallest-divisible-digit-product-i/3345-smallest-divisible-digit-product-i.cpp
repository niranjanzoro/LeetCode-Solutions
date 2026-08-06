class Solution {
public:
    int smallestNumber(int n, int t) {
        while (true) {
            int tem = n;
            int digiprod = 1;
            while (tem != 0) {
                digiprod *= (tem % 10);
                tem /= 10;
            }
            if (digiprod % t == 0) {
                return n;
            }
            n++;
        }
        return -1;
    }
};