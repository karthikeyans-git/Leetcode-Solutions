class Solution {
public:
set<int>se;
void dfs(int i , vector<vector<int>>&adj){
    if(se.count(i)){
        return;
    }
    se.insert(i);
    for(auto chil : adj[i]){
        dfs(chil,adj);
    }
}
    int findCircleNum(vector<vector<int>>& iscon) {
        int n=iscon.size();
        int cnt=0;
        vector<vector<int>>adj(n);
        for(int i=0;i<n;i++){
            for(int j=0;j<iscon[0].size();j++){
                if(iscon[i][j]==1){
                adj[i].push_back(j);
                adj[j].push_back(i);
                }
            }
        }
        for(int i=0;i<n;i++){
            if(!se.count(i)){
                cnt++;
                dfs(i,adj);
            }
        }
        return cnt;
        
    }
};