class Solution {
public:
    bool valid(int num) {
        while (num) {
            if (num % 10 == 0)
                return false;
            num /= 10;
        }
        return true;
    }
    vector<int> getNoZeroIntegers(int n) {
        for (int i = 1; i <= n / 2; i++)
            if (valid(i) && valid(n - i))
                return {i, n - i};
        return {};
    }
};