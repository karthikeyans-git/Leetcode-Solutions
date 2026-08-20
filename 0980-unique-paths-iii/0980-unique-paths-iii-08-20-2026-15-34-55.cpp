class Solution {
public:
int allmask=0;
vector<pair<int,int>>dx={{-1,0},{1,0},{0,1},{0,-1}};
int dfs(int i,int j,int mask,vector<vector<int>>& grid){
    if(grid[i][j]==2){
        if(mask==allmask) return 1;
        return 0;
    }
    int  ans=0;
    for(int x=0;x<4;x++){
        int ni=i+dx[x].first,nj=j+dx[x].second;
        if(ni<0 || nj<0 || ni>=grid.size() || nj>=grid[0].size() || grid[ni][nj]==-1) continue;
        int newmask=1<<(ni*grid[0].size()+nj);
        if(mask & newmask) continue;
        newmask=mask|newmask;
        ans+=dfs(ni,nj,newmask,grid);
    }
    return ans;

}
    int uniquePathsIII(vector<vector<int>>& grid) {
        int n=grid.size(),m=grid[0].size();
       for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]!=-1){
                allmask|=1<<(i*m+j);
            }
        }
       }
       int si,sj;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                si=i;
                sj=j;

                }
            }
        }
                return dfs(si,sj,1<<(si*m+sj),grid);
        
    }
};