class Solution {
public:
    vector<vector<int>> findSubsequences(vector<int>& nums) {
        vector<vector<int>> result;
        set<vector<int>> res;
        vector<int> ans;
        int n = nums.size();
        int tot = 1 << n;
        for (int i = 0; i < tot; i++) {
            ans.clear();
            for (int j = 0; j < n; j++) {
                if (i & (1 << j)) {
                    if (ans.empty() || ans.back() <= nums[j])
                        ans.push_back(nums[j]);
                    if (ans.size() > 1)
                        res.insert(ans);
                }
            }
        }
        result.insert(result.end(), res.begin(), res.end());
        return result;
    }
};