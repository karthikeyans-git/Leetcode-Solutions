class Solution {
public:

int solve(int node, int n, vector<int>& dis,
          vector<int>& dp,
          vector<vector<pair<int,int>>>& adj) {
    if(node == n)
        return 1;
    if(dp[node] != -1)
        return dp[node];

    dp[node] = 0;

    for(auto [ch,w] : adj[node]) {
        if(dis[node] > dis[ch]) {
            dp[node] = (dp[node]+solve(ch, n, dis, dp, adj))%1000000007;
        }
    }

    return dp[node];
}
    int countRestrictedPaths(int n, vector<vector<int>>& edges) {
        vector<vector<pair<int,int>>>adj(n+1);
        for(auto i : edges){
            adj[i[0]].push_back({i[1],i[2]});
            adj[i[1]].push_back({i[0],i[2]});
        }
        vector<int>dis(n+1,INT_MAX);
        dis[n]=0;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        pq.push({0,n});
        while(!pq.empty()){
            auto[dist,node]=pq.top();
            pq.pop();
            for(auto[ch,chdis] : adj[node]){
                if(dist+chdis < dis[ch]){
                    dis[ch]=dist+chdis;
                    pq.push({dis[ch],ch});
                }
            }
        }
       // vector<int>dp(n+1,-1);
       // return solve(1, n, dis, dp, adj);
       vector<int>dp(n+1,0);
       dp[n]=1;
       vector<pair<int,int>>asc;
       for(int i=1;i<=n;i++){
        asc.push_back({dis[i],i});
       }
       sort(asc.begin(),asc.end());
       for(auto [d,node] : asc){
            for(auto [ch,dist] :  adj[node]){
                    if(dis[ch]>dis[node]){
                        dp[ch]=(dp[ch]+dp[node])%1000000007;
                    }
            }

       }
       return dp[1];

        
        
    }
};