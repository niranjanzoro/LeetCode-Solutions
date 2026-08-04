class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int l = *min_element(nums.begin(), nums.end());
        int h = *max_element(nums.begin(), nums.end());
        int range = h - l + 1;
        vector<bool> res(range, false);
        for (auto& i : nums)
            res[i - l] = true;
        vector<int> result;
        for (int i = 0; i < range; i++)
            if (!res[i])
                result.push_back(i + l);
        return result;
    }
};