class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n=points.size();
        vector<vector<pair<int,int>>>adj(n);
       unordered_map<int,pair<int,int>>mp;
       for(int i=0;i<n;i++){
            mp[i]={points[i][0],points[i][1]};
       }

       for(int i=0;i<n;i++){
            auto[x1,y1]=mp[i];
            for(int j=i+1;j<n;j++){
                auto[x2,y2]=mp[j];
                adj[i].push_back({j,abs(x1-x2)+abs(y1-y2)});
                adj[j].push_back({i,abs(x1-x2)+abs(y1-y2)});
            }
       }
       priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
       pq.push({0,0});
       int mst=0;
       vector<int>vis(n,0);
       while(!pq.empty()){
            auto[w,node]=pq.top();
            pq.pop();
            if(vis[node]) continue;
            vis[node]=1;
            mst+=w;
            for(auto[ch,chw] : adj[node]){
                if(vis[ch]) continue;
                pq.push({chw,ch});
            }
       }

       return mst;

        
    }
};