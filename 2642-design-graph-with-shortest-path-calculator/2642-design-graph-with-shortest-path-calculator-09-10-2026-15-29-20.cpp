class Graph {
public:
int n;
vector<vector<int>>dis;
void sho(){
     for(int k=0;k<n;k++){
            for(int i=0;i<n;i++){
                if(dis[i][k]==INT_MAX) continue;
                for(int j=0;j<n;j++){
                    if(dis[i][k]!=INT_MAX && dis[k][j]!=INT_MAX && dis[i][j]>dis[i][k]+dis[k][j]){
                        dis[i][j]=dis[i][k]+dis[k][j];
                    }
                }
            }
        }

}
    Graph(int n, vector<vector<int>>& edges) {
        this->n=n;
        dis.resize(n,vector<int>(n,INT_MAX));
        for(int i=0;i<n;i++) dis[i][i]=0;
        for(auto i: edges){
            dis[i[0]][i[1]]=min(dis[i[0]][i[1]],i[2]);
        }
        sho();
       
    }
    
    void addEdge(vector<int> e) {
        if(dis[e[0]][e[1]] > e[2]){
            int u=e[0],v=e[1];
            dis[e[0]][e[1]]=e[2];
            for(int i=0;i<n;i++){
                if(dis[i][u]==INT_MAX) continue;
                for(int j=0;j<n;j++){
                    if(dis[i][u]!=INT_MAX && dis[v][j]!=INT_MAX){
                        dis[i][j]=min(dis[i][j],dis[i][u]+e[2]+dis[v][j]);
                    }
                }
            }
        }
    }
    
    int shortestPath(int n1, int n2) {
        if(dis[n1][n2]==INT_MAX) return -1;
        return dis[n1][n2];
        
    }
};

/**
 * Your Graph object will be instantiated and called as such:
 * Graph* obj = new Graph(n, edges);
 * obj->addEdge(edge);
 * int param_2 = obj->shortestPath(node1,node2);
 */