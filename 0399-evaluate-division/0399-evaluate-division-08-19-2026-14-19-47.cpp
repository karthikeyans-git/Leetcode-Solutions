class Solution {
public:
double dfs(string s,string e,map<string,vector<pair<string,double>>>&adj,set<string>&vis){
    //if one  of them not in adj there is no path
    if(adj.find(s)==adj.end() || adj.find(e)==adj.end()) return -1;
    // if we reach end or numerator and demmnomiator same
    if(s==e) return 1;
    //mark as visted
    vis.insert(s);
    //traveerse adj
    for(auto child : adj[s]){
        //go only not visted
        if(!vis.count(child.first)){
            //process that child as start
           double res=dfs(child.first,e,adj,vis);
           //if it it somethng  then store it 
            if(res!=-1) return res*child.second;
        }

    }
    // not path
    return -1;
    
}
    vector<double> calcEquation(vector<vector<string>>& euq, vector<double>& val, vector<vector<string>>& quer) {
        int n=val.size();
        // adjcent array with s art askey and e and value as vale that is vector becaue more adjacent
        map<string,vector<pair<string,double>>>adj;
        //create the adjacemt list
        for(int i=0;i<n;i++){
            adj[euq[i][0]].push_back({euq[i][1],val[i]});
            adj[euq[i][1]].push_back({euq[i][0],1.0/val[i]});
        }
        vector<double>ans;
        //process each query
        for(auto x : quer){
            //for each query we use separete visit array
             set<string>vis;
            double res=dfs(x[0],x[1],adj,vis);
            ans.push_back(res);
        }

        return ans;
    }
};