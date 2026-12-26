class Solution {
public:
    void solve(vector<vector<char>>& board) {
     int m=board.size();
     int n=board[0].size();
     queue<pair<int,int>>q;
     vector<vector<bool>>escaped(m,vector<bool>(n,false));
     for(int r=0;r<m;r++)
     {
        if(board[r][0]=='O')
        {
        q.push({r,0});
        escaped[r][0]=true;
        }
        if(board[r][n-1]=='O')
        {
            q.push({r,n-1});
            escaped[r][n-1]=true;
        }
     }
     for(int c=0;c<n;c++)
     {
        if(board[0][c]=='O')
        {
            q.push({0,c});
            escaped[0][c]=true;
        }
        if(board[m-1][c]=='O')
        {
            q.push({m-1,c});
            escaped[m-1][c]=true;
        }
     }
     int dirs[4][2]={{1,0},{-1,0},{0,1},{0,-1}};
     while(!q.empty())
     {
        auto[r,c]=q.front();
        q.pop();
        for(auto &d:dirs)
        {
            int nr=r+d[0];
            int nc=c+d[1];
            if(nr>=0 && nr<m && nc>=0 && nc<n && !escaped[nr][nc] && board[nr][nc]=='O')
            {
                escaped[nr][nc]=true;
                q.push({nr,nc});
            }
        }
     }
     for(int r=0;r<m;r++)
     {
        for(int c=0;c<n;c++)
        {
            if(board[r][c]=='O' && escaped[r][c]==false)
            {
                board[r][c]='X';
            }
        }
     }   
    }
};
