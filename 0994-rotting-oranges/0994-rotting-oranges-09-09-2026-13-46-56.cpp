class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        vector<vector<int>>dx={{-1,0},{1,0},{0,1},{0,-1}};
        int n=grid.size(),m=grid[0].size();
        int fresh=0;
        queue<pair<int,int>>q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                }
                else if(grid[i][j]==1){
                    fresh++;
                }
            }
        }
        int t=0;
        while(!q.empty() && fresh){
             int siz=q.size();
             while(siz--){
                auto[i,j]=q.front();
                q.pop();
                for(int x=0;x<4;x++){
                    int nx=i+dx[x][0],ny=j+dx[x][1];
                    if(nx<0 || ny<0 || nx>=n || ny>=m || grid[nx][ny]==0) continue;
                    if(grid[nx][ny]==1){
                    grid[nx][ny]=2;
                    fresh--;
                    q.push({nx,ny});  

                    }
                }
             }
             t++;
        }
        if(fresh!=0) return -1;
        return  t;
        
    }
};