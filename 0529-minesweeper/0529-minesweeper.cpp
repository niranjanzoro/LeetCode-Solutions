class Solution {
public:
    int n, m;
    const int dx[8] = {1, 1, 1, 0, 0, -1, -1, -1};
    const int dy[8] = {-1, 0, 1, -1, 1, -1, 0, 1};
    bool valid(int x, int y) { return x >= 0 && x < n && y >= 0 && y < m; }
    void bfs(vector<vector<char>>& board, vector<int>& click) {
        queue<pair<int, int>> q;
        q.push({click[0], click[1]});
        while(!q.empty())
        {
            auto [x,y]=q.front();
            q.pop();
            int mines=0;
            for(int i=0;i<8;i++)
            {
                int tx=x+dx[i];
                int ty=y+dy[i];
                if(valid(tx,ty)&& board[tx][ty]=='M')
                 mines++;
            }
            if(mines>0){
             board[x][y]=mines+'0';
             continue;}
             board[x][y]='B';
             for(int i=0;i<8;i++)
            {
                int tx=x+dx[i];
                int ty=y+dy[i];
                if(valid(tx,ty)&& board[tx][ty]=='E')
                {
                    q.push({tx,ty});
                    board[tx][ty]='B';
                }
            }
        }
    }
    vector<vector<char>> updateBoard(vector<vector<char>>& board,
                                     vector<int>& click) {
        n = board.size(), m = board[0].size();
        if (board[click[0]][click[1]] == 'M') {
            board[click[0]][click[1]] = 'X';
            return board;
        }
        bfs(board, click);
        return board;
    }
};