class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& hei) {
        int n=hei.size(),m=hei[0].size();
        vector<vector<int>>dis(n,vector<int>(m,INT_MAX));
        dis[0][0]=0;

        vector<vector<int>>dx={{-1,0},{1,0},{0,-1},{0,1}};
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;
        
        pq.push({0,{0,0}});
        while(!pq.empty()){
            auto[dist,node]=pq.top();
            pq.pop();
            //if(dist>dis[node.first][node.second]) continue;
            for(int x=0;x<4;x++){
                int nx=node.first+dx[x][0],ny=node.second+dx[x][1];
                if(nx<0 || ny<0 || nx>=n || ny>=m) continue;
                int newef=max(dist,abs(hei[node.first][node.second]-hei[nx][ny]));
                if( newef < dis[nx][ny]){
                    dis[nx][ny]=newef;
                    pq.push({dis[nx][ny],{nx,ny}});
                }
            }
        }

        return dis[n-1][m-1];
        

        
    }
};