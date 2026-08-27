class Solution {
public:
bool dfs(vector<vector<int>>& graph,int i,vector<int>&color){
    for(int child : graph[i]){
        if(color[child]==-1){
            color[child]=1-color[i];
            if(!dfs(graph,child,color)){
                return false;
            }
        }
        else if(color[child]==color[i]){
            return false;
        }
    }
    return true;
}
    bool isBipartite(vector<vector<int>>& graph) {
        int n=graph.size(),m=graph[0].size();
        vector<int>color(n,-1);
        for(int i=0;i<n;i++){
            if(color[i]==-1){
                color[i]=0;
                if(!dfs(graph,i,color)){
                    return false;
                }

            }
        }
        return true;
        
    }
};