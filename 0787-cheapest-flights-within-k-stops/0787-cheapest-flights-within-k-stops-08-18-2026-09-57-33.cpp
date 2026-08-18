class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        set<vector<int>>se;
        vector<vector<pair<int,int>>>adj(n);
        for(auto i : flights){
            adj[i[0]].push_back({i[1],i[2]});
        }
        vector<int>dist(n,INT_MAX);
        dist[src]=0;
        se.insert({0,0,src});
        while(!se.empty()){
            vector<int>beg=*se.begin();
            se.erase(*se.begin());
            if(beg[0]>k) continue;
            for(auto [next,cost]: adj[beg[2]]){
                if(beg[1]+cost<dist[next]){
                    dist[next]=beg[1]+cost;
                    se.insert({beg[0]+1,dist[next],next});
                }
            }

        }
        return dist[dst]==INT_MAX?-1:dist[dst];
    }
};