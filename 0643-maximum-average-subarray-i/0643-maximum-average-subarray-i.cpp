class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double res=-1e9;
        double sum=0;
        int st=0;
        for(int i=0;i<nums.size();i++)
        {
            sum+=nums[i];
            while(i-st+1==k)
            {
                res=max(res,sum/k);
                sum-=nums[st++];
            }
        }
        return res;
    }
};