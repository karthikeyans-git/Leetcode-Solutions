class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int thres) {
        vector<vector<int>>adj(n,vector<int>(n,INT_MAX));
        for(int i=0;i<n;i++){
            adj[i][i]=0;
        }
        for(auto i : edges){
            adj[i[0]][i[1]]=i[2];
            adj[i[1]][i[0]]=i[2];
        }
        for(int k=0;k<n;k++){
            for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                    if(adj[i][k]!=INT_MAX && adj[j][k]!=INT_MAX && adj[i][j] >adj[i][k]+adj[j][k]){
                        adj[i][j]=adj[i][k]+adj[j][k];
                    }
                }
            }

        }

        int ans=-1,minc=INT_MAX;
        for(int i=0;i<n;i++){
            int cnt=0;
            for(int j=0;j<n;j++){
                if(adj[i][j]<=thres){
                    cnt++;
                }
            }
            if(cnt<=minc){
                ans=i;
                minc=cnt;
            }
        }

        return ans;

        
    }
};