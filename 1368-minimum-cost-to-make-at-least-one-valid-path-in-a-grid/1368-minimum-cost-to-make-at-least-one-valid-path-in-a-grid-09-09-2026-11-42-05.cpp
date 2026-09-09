class Solution {
public:
vector<int> cost(int c){
    if(c==1) return {0,1};
    if(c==2) return {0,-1};
    if(c==3) return {1,0};
     return {-1,0};
}
vector<vector<int>>dx={{-1,0},{1,0},{0,-1},{0,1}};
    int minCost(vector<vector<int>>& grid) {
        int n=grid.size(),m=grid[0].size();
        vector<vector<int>>dis(n,vector<int>(m,INT_MAX));
        dis[0][0]=0;
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;
        pq.push({0,{0,0}});
        while(!pq.empty()){
            auto[dist,dir]=pq.top();
            int currdir=grid[dir.first][dir.second];
            vector<int>skip=cost(currdir);
            pq.pop();
            if(dist > dis[dir.first][dir.second]) continue;
            for(int i=0;i<4;i++){
                int nx=dir.first+dx[i][0],ny=dir.second+dx[i][1];
                if(nx<0 || ny<0 || nx>=n || ny>=m) continue;
                if(dx[i][0]==skip[0] && dx[i][1]==skip[1]){
                    if(dist+0 < dis[nx][ny]){
                        dis[nx][ny]=dist;
                        pq.push({dis[nx][ny],{nx,ny}});
                    }

                }
                else{
                    if(dist+1 < dis[nx][ny]){
                        dis[nx][ny]=dist+1;
                        pq.push({dis[nx][ny],{nx,ny}});
                    }

                }
                
            }
            
        }
        return dis[n-1][m-1];
        
    }
};