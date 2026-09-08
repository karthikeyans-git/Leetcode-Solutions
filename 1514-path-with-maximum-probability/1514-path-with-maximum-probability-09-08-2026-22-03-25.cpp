class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& succ, int start, int end) {
        vector<double>dis(n,-1);
        vector<vector<pair<int,double>>>adj(n);
        for(int i=0;i<edges.size();i++){
            adj[edges[i][0]].push_back({edges[i][1],succ[i]});
            adj[edges[i][1]].push_back({edges[i][0],succ[i]});
        }

        priority_queue<pair<double,int>,vector<pair<double,int>>>pq;

        pq.push({1.0,start});

        dis[start]=1.0;

        while(!pq.empty()){
            double dist=pq.top().first;
            int  node=pq.top().second;
            pq.pop();
            if(node==end)return dist;
            if(dist<dis[node]) continue;
            for(int i=0;i<adj[node].size();i++){
                int child=adj[node][i].first;
                double childdis=adj[node][i].second;
                if(dist*(double)childdis > dis[child]){
                    dis[child]=dist*childdis;
                    pq.push({dis[child],child});
                }
            }
        }
        if(dis[end]==-1) return 0;
        return dis[end];
        
    }
};