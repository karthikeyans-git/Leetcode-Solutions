class Solution {
public:
bool dfs(int i,vector<vector<int>>& graph,vector<int>&color){
    for(auto chil : graph[i]){
        if(color[chil]==-1){
            color[chil]=1-color[i];
            if(dfs(chil,graph,color)){
                return true;
            }
        }
        if(color[i]==color[chil]){
            return  true;
        }
    }
    return false;
}
    bool isBipartite(vector<vector<int>>& graph) {
        int n=graph.size();
        vector<int>color(n,-1);
        for(int i=0;i<n;i++){
            if(color[i]==-1){
                color[i]=0;
                if(dfs(i,graph,color)){
                    return false;
                }
            }
        }
        return true;
    }
};