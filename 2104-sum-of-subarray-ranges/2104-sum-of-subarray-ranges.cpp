class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long res = 0;
        int n=nums.size();
        for (int i = 0; i < n; i++) {
            int mn = nums[i];
            int mx = nums[i];
            for (int j = i + 1; j < n; j++) {
                if (mn > nums[j])
                    mn = nums[j];
                if (mx < nums[j])
                    mx = nums[j];
                res += abs(mn - mx);
            }
        }
        return res;
    }
};