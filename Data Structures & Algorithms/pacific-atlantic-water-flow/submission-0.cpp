class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m=heights.size();
        int n=heights[0].size();
        vector<vector<bool>>pacific(m, vector<bool>(n, false));
        vector<vector<bool>>atlantic(m, vector<bool>(n, false));
        queue<pair<int,int>>pacQ, altQ;
        for(int r=0;r<m;r++)
        {
            pacific[r][0]=true;
            pacQ.push({r,0});
            atlantic[r][n-1]=true;
            altQ.push({r,n-1});
        }
        for(int c=0;c<n;c++)
        {
            pacific[0][c]=true;
            pacQ.push({0,c});
            atlantic[m-1][c]=true;
            altQ.push({m-1,c});
        }
        int dirs[4][2]={{1,0},{-1,0},{0,1},{0,-1}};
        auto bfs=[&](queue<pair<int,int>>& q, vector<vector<bool>>& visited){
            while(!q.empty())
            {
                auto[r,c]=q.front();
                q.pop();
                for(auto &d:dirs)
                {
                    int nr= r+d[0];
                    int nc=c+d[1];
                    if(nr>=0 && nr<m && nc>=0 && nc<n && !visited[nr][nc] && heights[nr][nc]>=heights[r][c])
                    {
                        visited[nr][nc]=true;
                        q.push({nr,nc});
                    }
                }
            }
        };
        bfs(pacQ , pacific);
        bfs(altQ, atlantic);
        vector<vector<int>>ans;
        for(int r=0;r<m;r++)
        {
            for(int c=0;c<n;c++)
            {
                if(pacific[r][c] && atlantic[r][c])
                {
                  ans.push_back({r,c});
                }
            }
        }
        return ans;
    }
};
