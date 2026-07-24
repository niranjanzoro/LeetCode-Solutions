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
                res=res == -1 ? mid : res;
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
        while (i <= j) {
            int mid = i + (j - i) / 2;
            if (nums[mid] == target) {
                int left = edge(i, mid-1, nums, true);
                left = left == -1 ? mid : left;
                int right = edge(mid+1, j, nums, false);
                right = right == -1 ? mid : right;
                return {left, right};
            }

            else if (nums[mid] < target)
                i = mid + 1;
            else
                j = mid - 1;
        }
        return {-1, -1};
    }
};