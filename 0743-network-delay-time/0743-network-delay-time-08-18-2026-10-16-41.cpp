class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int,int>>>adj(n+1);
        for(auto i : times){
            adj[i[0]].push_back({i[2],i[1]});
        }
        set<pair<int,int>>se;
        vector<int>dis(n+1,INT_MAX);
        dis[k]=0;
        se.insert({0,k});
        while(!se.empty()){
            auto[pardis,par]=*se.begin();
            se.erase(*se.begin());
            for(auto [childdis,child] : adj[par]){
                if(childdis+pardis<dis[child]){
                    dis[child]=childdis+pardis;
                    se.insert({dis[child],child});
                }
            }
        }

        int max1= *max_element(dis.begin()+1,dis.end());
        return max1==INT_MAX?-1:max1;
        
    }
};