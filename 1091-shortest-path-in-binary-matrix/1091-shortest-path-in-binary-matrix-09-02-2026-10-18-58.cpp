class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        queue<pair<int,int>>q;
        if(grid[0][0]==1 || grid[n-1][n-1]==1) return -1;
        q.push({0,0});
        vector<pair<int,int>>dx={{-1,-1},{1,1},{1,-1},{-1,1},{0,1},{0,-1},{1,0},{-1,0}};
        set<pair<int,int>>se;
        se.insert({0,0});
        grid[0][0]=1;
        while(!q.empty()){
            auto[i,j]=q.front();
            q.pop();
            if(i==n-1 && j==n-1) return grid[i][j];
            for(int x=0;x<8;x++){
                int nx=i+dx[x].first,ny=j+dx[x].second;
                if(nx<0 || ny<0 || nx>=n || ny>=n || grid[nx][ny]==1)continue;
                if(!se.count({nx,ny})){
                grid[nx][ny]=grid[i][j]+1;
                q.push({nx,ny});
                se.insert({nx,ny});

                }
            }
        }
        return -1;
        
    }
};