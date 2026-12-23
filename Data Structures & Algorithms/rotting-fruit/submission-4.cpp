class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int,int>>q;
        int m=grid.size();
        int n=grid[0].size();
        int fresh=0;
        for(int r=0;r<m;r++)
        {
            for(int c=0;c<n;c++)
            {
                if(grid[r][c]==2)
                q.push({r,c});
                else if(grid[r][c]==1) fresh++;
            }
        }
        int dir[4][2]={{1,0},{-1,0},{0,1},{0,-1}};
        int minutes=0;
        while(!q.empty() && fresh!=0)
        {
            int sz=q.size();
            for(int i=0;i<sz;i++)
            {
               auto[c,r]=q.front();
               q.pop();
               for(auto &d:dir)
               {
                 int nr=r+d[0];
                 int nc=c+d[1];
                 if(nr< m && nr>=0 && nc<n && nc>=0 && grid[nr][nc]==1)
                 {
                    grid[nr][nc]=2;
                    q.push({nr,nc});
                    fresh--;
                 }
               } 
            }
            minutes++;
        }
        return (fresh==0)? minutes:-1;
    }
};
