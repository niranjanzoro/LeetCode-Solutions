class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        unordered_map<int, vector<int>> mp;
        for (int i = 0; i < nums.size(); i++)
            mp[nums[i]].push_back(i);
        int res = 0;
        for (auto i : mp) {
            if (i.second.size() >= 3) {
                bool flag = true;
                for (int j = 0; j < i.second.size() - 2; j++) {
                    if ((i.second[j + 1] - i.second[j]) !=
                        (i.second[j + 2] - i.second[j + 1])) {
                        flag = false;
                        break;
                    }
                }
                if (flag)
                    res++;
            }
        }
        return res;
    }
};