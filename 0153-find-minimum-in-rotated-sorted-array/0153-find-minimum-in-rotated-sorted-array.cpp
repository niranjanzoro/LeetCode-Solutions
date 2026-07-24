class Solution {
public:
    int findMin(vector<int>& nums) {
        int i = 0, j = nums.size() - 1;
        while (i < j) {
            int mid = i + (j - i) / 2;
            if (nums[i] <= nums[mid] && nums[mid] <= nums[j])
                return nums[i];
            else if (nums[i] <=nums[mid]) {
                i = mid + 1;
            } else {
                j = mid;
            }
        }
        return nums[i];
    }
};