class Solution {
public:
vector<int>dx={-1,1,0,0};
vector<int>dy={0,0,1,-1};
void dfs(int i,int j,vector<vector<char>>& grid){
    if(i<0 || j<0 || i>=grid.size() || j>=grid[0].size() || grid[i][j]=='0'){
        return;
    }
    grid[i][j]='0';
    for(int x=0;x<4;x++){
        dfs(i+dx[x],j+dy[x],grid);
    }

}
    int numIslands(vector<vector<char>>& grid) {
        int cnt=0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]=='1'){
                    cnt++;
                    dfs(i,j,grid);
                }

            }
        }
        return cnt;
    }
};