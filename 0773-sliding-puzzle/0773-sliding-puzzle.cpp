#define vi vector<vector<int>>
#define pi pair<int,int>
class Solution {
public:
    const int dx[4]={0,0,-1,1};
    const int dy[4]={-1,1,0,0};
    bool valid(vi& res) {
        int i = 1;
        for (auto& j : res) {
            for (auto& x : j) {
                if (x != i && x != 0)
                    return false;
                i++;
            }
        }
        return true;
    }
    pi find(vi& res) {
        for (int i=0;i<2;i++) 
            for (int j=0;j<3;j++)
                if (res[i][j]==0)
                    return {i,j};
        return {};
    }
    int slidingPuzzle(vector<vector<int>>& board) {
        int step = 0;
        vi target={{1,2,3},{4,5,0}};
        queue<vi> q;
        q.push(board);
        set<vi> visstate;
        visstate.insert(board);
        while (!q.empty()) {
            int si = q.size();
            while (si--) {
                vi res = q.front();
                q.pop();
                if (valid(res))
                    return step;
                auto [zero_i,zero_j] =find(res);
                for(int i=0;i<4;i++)
                {
                    int nx=zero_i+dx[i];
                    int ny=zero_j+dy[i];
                    if(nx>=0 && nx<2 && ny>=0 && ny <3)
                    {
                        swap(res[zero_i][zero_j],res[nx][ny]);
                        if(!visstate.count(res))
                        {
                            q.push(res);
                            visstate.insert(res);
                        }
                        swap(res[zero_i][zero_j],res[nx][ny]);
                    }
                }
            }
            step++;
        }
        return -1;
    }
};