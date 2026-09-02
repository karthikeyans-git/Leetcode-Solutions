class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        vector<vector<pair<int,int>>>adj(n);
        int mod=1e9+7;
        for(auto i : roads){
            adj[i[0]].push_back({i[2],i[1]});
            adj[i[1]].push_back({i[2],i[0]});
        }
        vector<long long>dis(n,LLONG_MAX);
        dis[0]=0;
        set<pair<long long,int>>se;
        vector<long long>ways(n,0);
        ways[0]=1;
        se.insert({0,0});
        while(!se.empty()){
            auto[dist,node]=*se.begin();
            se.erase(*se.begin());
            for(auto [childis,chil] : adj[node]){
                if(childis+dist < dis[chil]){
                    dis[chil]=(childis+dis[node]);
                    se.insert({dis[chil],chil});
                    ways[chil]=ways[node];
                }
                else if(childis+dist == dis[chil]){
                    ways[chil]=(ways[chil]+ways[node])%mod;
                }
            }
        }
        return ways[n-1];
        
    }
};