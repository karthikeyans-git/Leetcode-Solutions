class Solution {
public:
double dfs(string s,string e,map<string,vector<pair<string,double>>>&adj,set<string>&vis){
    if(adj.find(s)==adj.end() || adj.find(e)==adj.end()) return -1;
    if(s==e) return 1;
    vis.insert(s);

    for(auto child : adj[s]){
        if(!vis.count(child.first)){
           double res=dfs(child.first,e,adj,vis);
            if(res!=-1) return res*child.second;
        }

    }
    return -1;
    
}
    vector<double> calcEquation(vector<vector<string>>& euq, vector<double>& val, vector<vector<string>>& quer) {
        int n=val.size();
        map<string,vector<pair<string,double>>>adj;
        for(int i=0;i<n;i++){
            adj[euq[i][0]].push_back({euq[i][1],val[i]});
            adj[euq[i][1]].push_back({euq[i][0],1.0/val[i]});
        }
        vector<double>ans;
        for(auto x : quer){
             set<string>vis;
            double res=dfs(x[0],x[1],adj,vis);
            ans.push_back(res);
        }

        return ans;
    }
};