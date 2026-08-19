class Solution {
public:
    int secondMinimum(int n, vector<vector<int>>& edges, int time, int change) {
         vector<int>dist1(n+1,INT_MAX),dist2(n+1,INT_MAX);
        queue<pair<int,int>>q;
        vector<vector<int>>adj(n+1);
        for(auto i : edges){
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }
      //  vector<int>vis(n+1,0);
        q.push({1,0});
        dist1[1]=0;

            while(!q.empty()){
                auto[node,currt]=q.front();
                    q.pop();
                 //   vis[node]++;
                for(int child : adj[node]){
                    int newt=0;
                  //  if(vis[child]<=2){
                            if((currt/change)%2==0){
                            newt=currt+time;
                        }
                        else{
                            newt=currt+(change-(currt%change))+time;
                        }
                        if(newt<dist1[child]){
                            dist2[child]=dist1[child];
                            dist1[child]=newt;
                            q.push({child,dist1[child]});
                        }
                        else if(newt>dist1[child] && dist2[child]>newt){
                            dist2[child]=newt;
                            q.push({child,dist2[child]});
                        }
                   // }
                }
                
            } 
        
        return dist2[n];
        
    }
};