class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
       queue<pair<int,int>>q;
       int inf=2147483647;
       int m=grid.size();
       int n=grid[0].size();
       for(int r=0;r<m;r++)
       {
        for(int c=0;c<n;c++)
        {
            if(grid[r][c]==0)
            q.push({r,c});
        }
       }
       int dir[4][2]={{1,0},{-1,0},{0,1},{0,-1}};
       while(!q.empty())
       {
          auto[r,c]=q.front();
          q.pop();
          for(auto &d:dir)
          {
            int nr=r+d[0];
            int nc=c+d[1];
            if(nr>=0 && nr<m && nc>=0 && nc<n && grid[nr][nc]==inf)
            {
                 grid[nr][nc]=1+grid[r][c];
                 q.push({nr,nc});
            }

          }
       }
     }
};
