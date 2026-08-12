class Solution {
public:
    int maxSubarrayLength(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        int res=0,j=0;
        for(int i=0;i<nums.size();i++)
        {
            mp[nums[i]]++;
            while(mp[nums[i]]>k)
              mp[nums[j++]]--;
            res=max(res,i-j+1);
        }
        return res;
    }
};