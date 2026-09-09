class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int thres) {
        vector<vector<pair<int,int>>>adj(n);
        for(auto i : edges){
            adj[i[0]].push_back({i[1],i[2]});
            adj[i[1]].push_back({i[0],i[2]});
        }
        int ans=-1,mincount=INT_MAX;
        for(int i=0;i<n;i++){
            vector<int>dis(n,INT_MAX);
            priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
            dis[i]=0;
            pq.push({0,i});
            while(!pq.empty()){
                auto[dist,node]=pq.top();
                pq.pop();
                if(dist>thres) continue;
                for(auto[child,childdis] : adj[node]){
                    if(dist+childdis < dis[child]){
                        dis[child]=dist+childdis;
                        pq.push({dis[child],child});
                    }

                }

            }
            
            int cnt=0;
            for(auto x : dis){
                if(x<=thres){
                    cnt++;
                }
            }
            if(cnt<=mincount){
                ans=i;
                mincount=cnt;
            }

        }
        return ans;
        
    }
};