class Solution {
public:
    int xorAllNums(vector<int>& nums1, vector<int>& nums2) {
        int n2 = nums2.size();
        int n1 = nums1.size();
        if (n1 % 2 == 0 && n2 % 2 == 0)
            return 0;
        int res = 0;
        if (n1 % 2 && n2 % 2) {
            for (auto& i : nums1)
                res ^= i;
            for (auto& i : nums2)
                res ^= i;
            return res;
        }
        if (n1 % 2) {
            for (auto& i : nums2)
                res ^= i;
            return res;
        }
        if (n2 % 2) {
            for (auto& i : nums1)
                res ^= i;
            return res;
        }
        return res;
    }
};