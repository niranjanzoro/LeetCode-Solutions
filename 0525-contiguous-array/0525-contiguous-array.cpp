class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        unordered_map<long long, int> mp;
        int n = nums.size();
        int res = 0;
        mp[0] = -1;
        long long sum = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] == 0)
                nums[i] = -1;
            sum += nums[i];
            if (mp.count(sum))
                res = max(res, i - mp[sum]);
            else
                mp[sum] = i;
        }
        return res;
    }
};