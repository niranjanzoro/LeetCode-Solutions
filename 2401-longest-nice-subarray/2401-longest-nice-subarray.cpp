class Solution {
public:
    int longestNiceSubarray(vector<int>& nums) {
        int mask = 0;
        int st = 0;
        int n = nums.size();
        int res = 0;
        for (int i = 0; i < n; i++) {
            while ((mask & nums[i]) != 0)
                mask ^= nums[st++];
            mask |= nums[i];
            res = max(res, i - st + 1);
        }
        return res;
    }
};