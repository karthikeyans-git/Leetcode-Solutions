class Solution {
public:
    int secondMinimum(int n, vector<vector<int>>& edges, int time, int change) {
        // for fastest and second fastest
         vector<int>dist1(n+1,INT_MAX),dist2(n+1,INT_MAX);
         //node and its time to reach
        queue<pair<int,int>>q;
        //adj matrix
        vector<vector<int>>adj(n+1);
        //bidirectional
        for(auto i : edges){
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }
        //it also works with vis but its unnecessary beacuse we push node in if/else block
      //  vector<int>vis(n+1,0);

      //satrting point
        q.push({1,0});
        dist1[1]=0;

            while(!q.empty()){
                auto[node,currt]=q.front();
                    q.pop();
                 //   vis[node]++;

                 //from the start vist its neighbour
                for(int child : adj[node]){
                    //for each neightbour there is a new time
                    int newt=0;
                  //  if(vis[child]<=2){
                  
                  //if green then directly add time
                            if((currt/change)%2==0){
                            newt=currt+time;
                        }
                  // if red addtime +waitimg time
                        else{
                            newt=currt+(change-(currt%change))+time;
                        }
                        //newt is faster than 1 it is fatstest and swap it and push it
                        if(newt<dist1[child]){
                            dist2[child]=dist1[child];
                            dist1[child]=newt;
                            q.push({child,dist1[child]});
                        }
                        //same as it is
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