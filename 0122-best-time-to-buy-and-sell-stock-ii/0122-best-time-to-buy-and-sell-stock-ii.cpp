class Solution {
public:
    int n;
    vector<vector<int>>dp;
    int rec(vector<int>&prices,int i,int hold)
    {
        if(i>=n)
         return 0;
        if(dp[i][hold]!=-1)
         return dp[i][hold];
        int ans=-1;
        if(hold)
         ans=max(ans,rec(prices,i+1,0)+prices[i]);
        else
          ans=max(ans,rec(prices,i+1,1)-prices[i]);
       return dp[i][hold]=max(ans,rec(prices,i+1,hold));
    }
    int maxProfit(vector<int>& prices) {
        n=prices.size();
        dp.resize(n,vector<int>(2,-1));
        return rec(prices,0,0);
    }
};