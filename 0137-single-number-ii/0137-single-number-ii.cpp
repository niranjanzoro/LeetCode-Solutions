class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans = 0;
        int n = nums.size();
        for (int i = 0; i < 32; i++) {
            int cnt = 0;
            for (auto j : nums) {
                if ((j >> i) & 1)
                    cnt++;
            }
            int mod = cnt % 3;
            if (mod)
                ans = ans | (1 << i);
        }
        return ans;
    }
};