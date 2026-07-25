class Solution {
public:
    int lower(vector<int>& nums,int target)
    {
        int i=0,j=nums.size()-1;
        int res=j+1;
        while(i<=j)
        {
            int mid=i+(j-i)/2;
            if(nums[mid]>=target)
            {
                res=mid;
                j=mid-1;
            }
            else
             i=mid+1;
        }
        return res;
    }
    int lengthOfLIS(vector<int>& nums) {
        vector<int>res;
        for(auto &i:nums)
        {
            auto pos=lower(res,i);
            if(pos==res.size())
             res.push_back(i);
            else
             res[pos]=i;
        }
        return res.size();
    }
};