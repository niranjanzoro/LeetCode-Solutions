class Solution {
public:
    static unordered_set<long long> perfectsqrs;
    static bool flag;
    void precompute() {
        if (flag)
            return;
        for (int i = 0; i * i < 1e9 + 5; i++)
            perfectsqrs.insert(i * i);
        flag = true;
    }
    int res = 0;
    void backtrack(vector<int>& nums, vector<int>& curr, vector<bool>& used) {
        if (curr.size() == nums.size()) {
            res++;
            return;
        }
        for (int i = 0; i < nums.size(); i++) {
            if (used[i])
                continue;
            if (i > 0 && nums[i] == nums[i - 1] && !used[i - 1])
                continue;
            if (curr.empty() || perfectsqrs.count(curr.back() + nums[i])) {
                used[i] = true;
                curr.push_back(nums[i]);
                backtrack(nums, curr, used);
                curr.pop_back();
                used[i] = false;
            }
        }
    }
    int numSquarefulPerms(vector<int>& nums) {
        precompute();
        vector<int> curr;
        sort(nums.begin(), nums.end());
        vector<bool> used(nums.size(), false);
        backtrack(nums, curr, used);
        return res;
    }
};
bool Solution::flag = false;
unordered_set<long long> Solution::perfectsqrs;