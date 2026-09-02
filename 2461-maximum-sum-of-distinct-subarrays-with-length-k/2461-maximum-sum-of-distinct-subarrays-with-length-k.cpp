class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        long long sum = 0;
        int st = 0, n = nums.size();
        long long res = 0;
        unordered_set<int> s;
        for (int i = 0; i < n; i++) {
            while (s.count(nums[i]) || i - st + 1 > k) {
                sum -= nums[st];
                s.erase(nums[st]);
                st++;
            }
            sum += nums[i];
            s.insert(nums[i]);
            if (i - st + 1 == k)
                res = max(res, sum);
        }
        return res;
    }
};