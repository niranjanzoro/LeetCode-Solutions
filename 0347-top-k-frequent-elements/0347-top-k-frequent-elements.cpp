class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        int n = nums.size();
        for (auto& i : nums)
            mp[i]++;
        vector<vector<int>> bucket(n + 1);
        for (auto [ele, freq] : mp)
            bucket[freq].push_back(ele);
        vector<int> ans;
        for (int i = n; i >= 1; i--) {
            for (auto j : bucket[i]) {
                ans.push_back(j);
                if (ans.size() == k)
                    return ans;
            }
        }
        return ans;
    }
};