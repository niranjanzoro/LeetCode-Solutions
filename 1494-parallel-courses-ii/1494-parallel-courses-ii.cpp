class Solution {
public:
    int minNumberOfSemesters(int n, vector<vector<int>>& relations, int k) {
        vector<int>prereq(n,0);
        for(auto i:relations)
        {
            int u=i[0]-1;
            int v=i[1]-1;
            prereq[v]=prereq[v]|(1<<u);
        }
        int totmask=1<<n;
        vector<int>dp(totmask,n+1);
        dp[0]=0;
        for(int mask=0;mask<totmask;mask++)
        {
            if(dp[mask]==n+1)
             continue;
            int avail=0;
            for(int i=0;i<n;i++)
            {
                if(mask&(1<<i))
                  continue;
                if((mask &prereq[i] )== prereq[i])
                 avail|=(1<<i);
            }
            for(int sub =avail;sub>0 ;sub=((sub-1)& avail))
            {
                int newmask=mask|sub;
                if(__builtin_popcount(sub)<=k)
                {
                    dp[newmask]=min(dp[mask]+1,dp[newmask]);
                }
            }
        }
        return dp.back();
    }
};