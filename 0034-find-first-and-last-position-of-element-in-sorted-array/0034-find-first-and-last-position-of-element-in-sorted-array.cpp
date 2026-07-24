class Solution {
public:
    int target;
    int first(int i, int j, vector<int>& nums) {
        int res=-1;
        while (i <= j) {
            int mid = i + (j - i) / 2;
            if (nums[mid] == target) {
                res=mid;
                j=mid-1;
            } else if (nums[mid] < target)
                i = mid + 1;
            else
                j = mid - 1;
        }
        return res;
    }
    int last(int i, int j, vector<int>& nums) {
          int res=-1;
        while (i <= j) {
            int mid = i + (j - i) / 2;
            if (nums[mid] == target) {
                res=mid;
                i=mid+1;
            } else if (nums[mid] < target)
                i = mid + 1;
            else
                j = mid - 1;
        }
        return res;
    }
    vector<int> searchRange(vector<int>& nums, int t) {
        target = t;
        int i = 0, j = nums.size() - 1;
        return {first(i, j, nums), last(i, j, nums)};
    }
};