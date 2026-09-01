class Solution {
public:
vector<int>dx={-1,1,0,0};
vector<int>dy={0,0,-1,1};
int dfs(int i,int j,vector<vector<int>>& grid){
    if(i<0 || j<0 || i>=grid.size() || j>=grid[0].size() || grid[i][j]==0){
        return 0;
    }
    grid[i][j]=0;
    int cnt=1;
    for(int x=0;x<4;x++){
        cnt+=dfs(i+dx[x],j+dy[x],grid);
    }
    return cnt;
}
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int max1=0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==1){
                    max1=max(max1,dfs(i,j,grid));
                }
            }
        }
        return max1;
        
    }
};