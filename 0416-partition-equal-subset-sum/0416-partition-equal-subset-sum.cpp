class Solution {
public:
    bool canPartition(vector<int>& arr) {
        long long target=accumulate(arr.begin(),arr.end(),0);
        if(target%2)
         return false;
        target/=2;
        int n=arr.size();
        vector<vector<unsigned long long>>dp(n+1,vector<unsigned long long>(target+1,0));
        for(int i=0;i<=n;i++)
         dp[i][0]=1;
        for(int i=1;i<=n;i++)
        {
            for(int j=0;j<=target;j++)
            {
                if(arr[i-1]<=j)
                {
                    dp[i][j]=dp[i-1][j]+dp[i-1][j-arr[i-1]];
                }
                else
                 dp[i][j]=dp[i-1][j];
            }
        }
        return dp[n][target]!=0;
    }
};