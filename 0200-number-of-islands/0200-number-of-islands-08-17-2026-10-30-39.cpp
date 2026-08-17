class Solution {
public:
void bfs(vector<vector<char>>& grid,int i,int j){

    int n=grid.size(),m=grid[0].size();
    queue<pair<int,int>>q;
    grid[i][j]='0';
    q.push({i,j});
    while(!q.empty()){
        auto[x,y]=q.front();
        q.pop();
        if(x>0 && grid[x-1][y]=='1'){
            grid[x-1][y]='0';
            q.push({x-1,y});
        }
        if(y>0 && grid[x][y-1]=='1'){
            grid[x][y-1]='0';
            q.push({x,y-1});
        }
        if(x<n-1 && grid[x+1][y]=='1'){
            grid[x+1][y]='0';
            q.push({x+1,y});
        }
        if(y<m-1 && grid[x][y+1]=='1'){
            grid[x][y+1]='0';
            q.push({x,y+1});
        }

    }
}
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size(),m=grid[0].size();
        int ans=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]=='1'){
                    ans++;
                    bfs(grid,i,j);
                }
            }
        }
        return ans;
    }
};