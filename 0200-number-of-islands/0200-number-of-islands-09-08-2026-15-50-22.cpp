class Solution {
public:
vector<vector<int>>dx={{-1,0},{1,0},{0,-1},{0,1}};
void exp(int i,int j,vector<vector<char>>& grid){
    if(i<0 || j<0 || i>=grid.size() || j>=grid[0].size() || grid[i][j]=='0'){
        return;
    }
    grid[i][j]='0';
    for(int x=0;x<4;x++){
        exp(i+dx[x][0],j+dx[x][1],grid);

    }

}
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size(),m=grid[0].size();
        int cnt=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]=='1'){
                    cnt++;
                    exp(i,j,grid);
                    
                }

            }
        }

        return cnt;
        
    }
};