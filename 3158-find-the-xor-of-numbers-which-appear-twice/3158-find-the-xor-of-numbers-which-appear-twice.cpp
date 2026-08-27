class Solution {
public:
    int duplicateNumbersXOR(vector<int>& nums) {
        long long mask = 0;
        int ans = 0;
        for (auto i : nums) {
            if ((mask & (1LL << i)))
                ans ^= i;
            mask = mask | (1LL << i);
        }
        return ans;
    }
};