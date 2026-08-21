class Solution {
public:
void dfs(int i,vector<vector<int>>&adj,vector<bool>&vis){
    
    vis[i]=true;
    for(auto chi : adj[i]){
        if(!vis[chi])
        dfs(chi,adj,vis);
    }

}
    int makeConnected(int n, vector<vector<int>>& conn) {
        if(conn.size()<n-1) return -1;
        vector<vector<int>>adj(n);
        for(auto i : conn){
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }
        vector<bool>vis(n);
        int cnt=0;
        for(int i=0;i<n;i++){
            if(!vis[i]){
                cnt++;
                dfs(i,adj,vis);
            }
        }

        return cnt-1;
        
    }
};