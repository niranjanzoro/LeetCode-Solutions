class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        long long need = accumulate(nums.begin(), nums.end(), 0ll) - x;
        int n = nums.size();
        int i = 0, len = 0;
        long long curr = 0;
        for (int j = 0; j < n; j++) {
            curr += nums[j];
            while (curr > need && i <= j) {
                curr -= nums[i++];
            }
            if (curr == need)
                len = max(len, j - i + 1);
        }
        if (len == 0)
            return need == 0 ? n : -1;
        return n - len;
    }
};