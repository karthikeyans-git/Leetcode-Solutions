class Solution {
public:
vector<pair<int,int>>dx={{-1,-1},{1,1},{1,-1},{-1,1},{0,1},{0,-1},{1,0},{-1,0}};
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        if(grid[0][0]==1 || grid[n-1][n-1]==1) return-1;
        queue<pair<int,int>>q;
        q.push({0,0});
        int cnt=1;
        grid[0][0]=1;

        while(!q.empty()){
            int siz=q.size();
            while(siz--){
                auto[i,j]=q.front();
                q.pop();
                    if(i==n-1 && j==n-1){
                        return cnt;
                    }
                for(int x=0;x<8;x++){
                    int nx=i+dx[x].first,ny=j+dx[x].second;
                    if(nx<0 || ny<0 || nx>=n || ny>=n || grid[nx][ny]==1){
                        continue;
                    }
                        q.push({nx,ny});
                        grid[nx][ny]=1;
                    
                }
            }
                cnt++;
        }
        return -1;
        
    }
};