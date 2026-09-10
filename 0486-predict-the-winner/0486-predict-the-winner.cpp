class Solution {
public:
    int n;
    bool rec(int i, int j, vector<int>& nums, long long p1, long long p2,
             bool falg) {
        if (i > j)
            return p1 >= p2;
        if (falg) {
            if (rec(i + 1, j, nums, p1 + nums[i], p2, !falg) ||
                rec(i, j - 1, nums, p1 + nums[j], p2, !falg))
                return true;
        } else {
            if (rec(i + 1, j, nums, p1, p2 + nums[i], !falg) &&
                rec(i, j - 1, nums, p1, p2 + nums[j], !falg))
                return true;
        }
        return false;
    }
    bool predictTheWinner(vector<int>& nums) {
        n = nums.size();
        return rec(0, n-1, nums, 0, 0, true);
    }
};