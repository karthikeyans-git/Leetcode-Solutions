class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n=grid.size(),m=grid[0].size();
        int cnt=0,fresh=0;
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
       vector<int>dx={-1,1,0,0};
       vector<int>dy={0,0,-1,1};
       while(!q.empty() && fresh>0){
        int siz=q.size();
            while(siz--){
               auto [r,c]=q.front();
               q.pop();
               for(int i=0;i<4;i++){
                int nx=r+dx[i],ny=c+dy[i];
                if(nx<0 || ny<0 || nx>=n || ny>=m || grid[nx][ny]==0) continue;
                if(grid[nx][ny]==1){
                        fresh--;
                    grid[nx][ny]=2;
                     q.push({nx,ny});
                }
               }

            }
            cnt++;
       }
       if(fresh<=0) return cnt;
       return -1;
        
    }
};