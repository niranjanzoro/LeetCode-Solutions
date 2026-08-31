class Solution {
public:
    int removeStones(vector<vector<int>>& stones) {
        sort(stones.begin(),stones.end());
        int res=0;
        set<vector<int>>vis;
        for(int i=0;i<stones.size();i++)
        {
            if(!vis.count(stones[i]))
            {
                int cnt=0;
                vis.insert(stones[i]);
                bool flag=true;
                set<vector<int>>temp;
                temp.insert(stones[i]);
                while(flag)
                {
                    cnt=0;
                    flag=false;
                    set<vector<int>>tempvis;
                    for(auto x:temp){
                    for(int j=i+1;j<stones.size();j++)
                    {
                        if(x[0]<stones[j][0])
                         break;
                        if(!vis.count(stones[j])&&x[0]==stones[j][0])
                        {
                            vis.insert(stones[j]);
                            temp.insert(stones[j]);
                            tempvis.insert(stones[j]);
                            cnt++;
                            flag=true;
                        }
                    }
                    }
                    for(auto x:temp){
                    for(int j=i+1;j<stones.size();j++)
                    {
                        if(!vis.count(stones[j])&&x[1]==stones[j][1])
                        {
                            vis.insert(stones[j]);
                            tempvis.insert(stones[j]);
                            temp.insert(stones[j]);
                            cnt++;
                            flag=true;
                        }
                    }
                    }
                    temp=tempvis;
                    res+=cnt;
                }
            }
        }
        return res;
    }
};