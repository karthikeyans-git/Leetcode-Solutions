class Solution {
public:
vector<int>par;
int find(int x){
    if(x==par[x]) return x;
    return par[x]=find(par[x]);
}
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n=edges.size();
        par.resize(n+1,0);
        for(int i=0;i<=n;i++){
            par[i]=i;
        }
        for(auto i : edges){
            int u=find(i[0]);
            int v=find(i[1]);
            if(u==v) return i;
            par[find(u)]=find(v);
        }
        return {0,0};
    }
};