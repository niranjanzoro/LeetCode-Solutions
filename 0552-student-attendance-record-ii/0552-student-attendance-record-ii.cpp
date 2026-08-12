class Solution {
public:
    int dp[100007][2][3];
    int range,mod=1e9+7;
    int rec(int abs,int late,int i)
    {
        if(i>=range)
         return 1;
        if(dp[i][abs][late]!=-1)
          return dp[i][abs][late];
        long long  ans=0;
        if(abs==0)
          ans = (ans+rec(1,0,i+1))%mod;
        if(late<2)
          ans = (ans+rec(abs,late+1,i+1))%mod;
        ans = (ans+rec(abs,0,i+1))%mod;
        return dp[i][abs][late]=ans;          
    }
    int checkRecord(int n) {
        memset(dp,-1,sizeof(dp));
        range=n;
        return rec(0,0,0);
    }
};