class Solution {
public:
    int reachableNodes(vector<vector<int>>& edges, int maxMoves, int n) {
        vector<vector<pair<int,int>>>adj(n);
        for(auto i : edges){
            adj[i[0]].push_back({i[1],i[2]});
            adj[i[1]].push_back({i[0],i[2]});
        }
        if(adj[0].size()==0) return 1;
        vector<int>dis(n,INT_MAX);
        dis[0]=0;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        pq.push({0,0});
        while(!pq.empty()){
            auto[dist,node]=pq.top();
            pq.pop();
            for(auto[ch,chdis] : adj[node]){
                if(dist+chdis+1 <dis[ch]){
                    dis[ch]=dist+chdis+1;
                    pq.push({dis[ch],ch});
                }
            }

        }

        int ans=0;
        for(auto i : dis){
            if(i<=maxMoves){
                ans++;
            }
        }
        for(auto i : edges){
            long long u=i[0],v=i[1],cnt=i[2];
            long long uc=max(0,maxMoves-dis[u]);
            long long vc=max(0,maxMoves-dis[v]);
            long long cango=min(cnt,uc+vc);
            ans+=cango;
        }

        return ans;
        
    }
};