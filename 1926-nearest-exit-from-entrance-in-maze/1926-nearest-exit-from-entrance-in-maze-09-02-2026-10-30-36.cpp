class Solution {
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& ent) {
        int n=maze.size(),m=maze[0].size();
        int cnt=0;
        vector<pair<int,int>>dx={{-1,0},{1,0},{0,-1},{0,1}};
        queue<pair<int,int>>q;
        q.push({ent[0],ent[1]});
        maze[ent[0]][ent[1]]='+';
        while(!q.empty()){
            int siz=q.size();
            while(siz--){
                auto[i,j]=q.front();
                q.pop();
                if((i!=ent[0] || j!=ent[1]) && (i==0 || j==0 || i==n-1 || j==m-1)) return cnt;
                for(int x=0;x<4;x++){
                    int nx=i+dx[x].first,ny=j+dx[x].second;
                    if(nx<0 || ny<0 || nx>=n || ny>=m || maze[nx][ny]=='+') continue;
                    maze[nx][ny]='+';
                    q.push({nx,ny});
                }
            }
            cnt++;
        }
        return -1;
        
    }
};