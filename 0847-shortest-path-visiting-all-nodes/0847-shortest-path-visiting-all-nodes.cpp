class Solution {
public:
    int shortestPathLength(vector<vector<int>>& graph) {
        int n=graph.size();
        int tar=(1<<n)-1;
        queue<pair<int,int>>q;
        vector<vector<int>>dist(n,vector<int>((1<<n),-1));
        for(int i=0;i<n;i++)
        {
            q.push({i,(1<<i)});
            dist[i][1<<i]=0;
        }
        while(!q.empty())
        {
            auto [u,mask]=q.front();
            q.pop();
            if(mask==tar)
                return dist[u][mask];
            for(auto &i:graph[u])
            {
                int newmask=mask|(1<<i);
                if(dist[i][newmask]==-1)
                {
                    dist[i][newmask]=dist[u][mask]+1;
                    q.push({i,newmask});
                }
            }
        }
        return -1;
    }
};