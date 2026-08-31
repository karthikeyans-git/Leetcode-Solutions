class Solution {
public:
vector<vector<int>>res;
void dfs(int i,unordered_map<int,vector<int>>&mp, set<int>&vis){
    vis.insert(i);
    for(auto chil : mp[i]){
        if(vis.count(chil)) continue;
        dfs(chil,mp,vis);
    }

}
    vector<vector<int>> getAncestors(int n, vector<vector<int>>& edges) {
        res.resize(n);
        unordered_map<int,vector<int>>mp;
        for(auto i : edges){
            mp[i[1]].push_back(i[0]);
        }
        
        for(int i=0;i<n;i++){
            set<int>vis;
            dfs(i,mp,vis);
            for(auto x : vis){
                if(x!=i){
                    res[i].push_back(x);
                }
            }
        }

        return res;
        
    }
};