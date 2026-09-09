class Solution {
public:
    vector<vector<int>> result;
    void backtrack(vector<int>& nums, int st, vector<int>& curr) {
        if (curr.size() > 1)
            result.push_back(curr);
        unordered_set<int> cnt;
        for (int i = st; i < nums.size(); i++) {
            if (cnt.count(nums[i]))
                continue;
            if (!curr.empty() && curr.back() > nums[i])
                continue;
            cnt.insert(nums[i]);
            curr.push_back(nums[i]);
            backtrack(nums, i+1, curr);
            curr.pop_back();
        }
    }
    vector<vector<int>> findSubsequences(vector<int>& nums) {
        vector<int> ans;
        backtrack(nums, 0, ans);
        return result;
    }
};