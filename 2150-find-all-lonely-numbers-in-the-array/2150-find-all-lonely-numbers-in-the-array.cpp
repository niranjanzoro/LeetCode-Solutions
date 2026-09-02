class Solution {
public:
    vector<int> findLonely(vector<int>& nums) {
        unordered_map<int,int> s;
        for(auto &i:nums)
          s[i]++;
        vector<int> res;
        for (auto& i : nums) {
            if (s[i]!=1 ||s.count(i - 1) || s.count(i + 1))
                continue;
            res.push_back(i);
        }
        return res;
    }
};