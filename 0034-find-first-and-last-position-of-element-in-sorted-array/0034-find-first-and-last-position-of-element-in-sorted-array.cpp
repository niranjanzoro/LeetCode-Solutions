class Solution {
public:
    int target;
    int edge(int i, int j, vector<int>& nums, bool flag) {
        while (i <= j) {
            int mid = i + (j - i) / 2;
            if (nums[mid] == target) {
                int res = -1;
                if (flag)
                    res = edge(i, mid - 1, nums, flag);
                else
                    res = edge(mid + 1, j, nums, flag);
                res = res == -1 ? mid : res;
                return res;
            } else if (nums[mid] < target)
                i = mid + 1;
            else
                j = mid - 1;
        }
        return -1;
    }
    vector<int> searchRange(vector<int>& nums, int t) {
        target = t;
        int i = 0, j = nums.size() - 1;
        return {edge(i, j, nums, true), edge(i, j, nums, false)};
    }
};