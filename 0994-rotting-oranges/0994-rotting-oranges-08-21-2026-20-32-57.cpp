class Solution {
public:
vector<pair<int,int>>dx={{-1,0},{1,0},{0,-1},{0,1}};
    int orangesRotting(vector<vector<int>>& grid) {
        int n=grid.size(),m=grid[0].size();
        int ans=0,fr=0;
        queue<pair<int,int>>q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                }
                else if(grid[i][j]==1) fr++;
            }
        }
        while(!q.empty() && fr>0){
            int s=q.size();
            while(s--){
                auto[i,j]=q.front();
                q.pop();
                for(int x=0;x<4;x++){
                    int ni=i+dx[x].first,nj=j+dx[x].second;
                    if(ni<0 || nj<0 || ni>=grid.size() ||nj>=grid[0].size() || grid[ni][nj]==0 || grid[ni][nj]==2) continue;
                    grid[ni][nj]=2;
                    fr--;
                    q.push({ni,nj});
                }
            }
            ans++;
        }

        if(fr==0) return ans;
        return -1;

        
    }
};