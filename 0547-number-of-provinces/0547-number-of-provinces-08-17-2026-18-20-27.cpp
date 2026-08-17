class Solution {
public:
void dfs(int node,vector<vector<int>>& iscon,vector<int>&vis){
    vis[node]=1;
    for(int child=0;child<iscon[node].size();child++){
        if(!vis[child] && iscon[node][child]==1){
            dfs(child,iscon,vis);
        }
    }
}
    int findCircleNum(vector<vector<int>>& iscon) {
        int n=iscon.size(),m=iscon[0].size();
        int ans=0;
        vector<int>vis(n,0);
        for(int i=0;i<n;i++){
            if(!vis[i]){
                ans++;
                dfs(i,iscon,vis);            }
        }
        return ans;
        
    }
};