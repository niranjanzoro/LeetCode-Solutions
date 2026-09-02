class Solution {
public:
    vector<vector<int>> adj;
    vector<int> vis;
    unordered_map<int, int> mp;
    void bfs(int i) { vis[i] = true; 
    queue<int>q;
    q.push(i);
    int cnt=-1;
    while(!q.empty())
    {
        int node=q.front();
        q.pop();
        for(auto &j:adj[node])
        {
            if(!vis[j])
              {
                vis[j]=true;
                q.push(j);
              }
        }
        cnt++;
    }
    mp[i]=cnt;
    
    }
    int countCompleteComponents(int n, vector<vector<int>>& edges) {
        vis.resize(n, false);
        adj.resize(n);
        for (auto& i : edges) {
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }
        for(int i=0;i<n;i++)
          if(!vis[i])
            bfs(i);
        int res=0;
        for(auto i:mp)
        {
            if(i.second==adj[i.first].size())
            {
                bool flag=true;
                for(auto j:adj[i.first])
                {
                    if(i.second!=adj[j].size())
                    flag=false;
                }
                if(flag)
                 res++;
            }
        }
        return res;
    }
};