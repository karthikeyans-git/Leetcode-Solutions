class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n=mat.size(),m=mat[0].size();
        queue<pair<int,int>>q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(mat[i][j]==0){
                    q.push({i,j});
                }
                else{
                    mat[i][j]=INT_MAX;
                }
            }
        }
        vector<pair<int,int>>dx={{-1,0},{1,0},{0,1},{0,-1}};
        while(!q.empty()){
            auto[r,c]=q.front();
            q.pop();
            for(int i=0;i<4;i++){
            int nx=r+dx[i].first,ny=c+dx[i].second;
            if(nx>=0 && ny>=0  && nx<mat.size() && ny<mat[0].size()){
                if(mat[nx][ny]==INT_MAX){
                    mat[nx][ny]=mat[r][c]+1;
                    q.push({nx,ny});
                }
            }

            }

        }
        return mat;
        
    }
};