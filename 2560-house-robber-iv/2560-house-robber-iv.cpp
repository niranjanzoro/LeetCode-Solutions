class Solution {
public:
    int check(int mid, vector<int>& nums, int k) {
        int cnt = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] <= mid) {
                cnt += 1;
                i++;
            }
        }
        return cnt <k;
    }
    int minCapability(vector<int>& nums, int k) {
        int i = *min_element(nums.begin(), nums.end());
        int j = *max_element(nums.begin(), nums.end());
        while (i <= j) {
            int mid = i + (j - i) / 2;
            if (check(mid, nums, k))
                i = mid + 1;
            else
                j = mid - 1;
        }
        return i;
    }
};