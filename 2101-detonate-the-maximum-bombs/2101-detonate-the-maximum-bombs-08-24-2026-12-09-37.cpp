class Solution {
public:
int dfs(vector<vector<int>>&mp,int i,vector<int>&vis){
    if(vis[i]) return 0;

    vis[i]=1;
    long long cnt=1;
    for(auto chi : mp[i]){
        cnt+=dfs(mp,chi,vis);
    }
    return cnt;
}
    int maximumDetonation(vector<vector<int>>& bombs) {
        int n=bombs.size();
        vector<vector<int>>mp(n);
        for(int i=0;i<bombs.size();i++){
            for(int j=i+1;j<bombs.size();j++){
                if(i==j) continue;
                long long x=1LL*(bombs[j][0]-bombs[i][0])*(bombs[j][0]-bombs[i][0]);
                long long  y=1LL*(bombs[j][1]-bombs[i][1])*(bombs[j][1]-bombs[i][1]);
                long long dist=x+y;
                if(dist<=1LL*bombs[i][2]*bombs[i][2]){
                    mp[i].push_back(j);
                }
                if(dist <= 1LL * bombs[j][2] * bombs[j][2]) {
                    mp[j].push_back(i);
                }
            }
        }


        long long ans=0;
       for(int i=0;i<n;i++){
       vector<int>vis(n,0);
            long long cnt=dfs(mp,i,vis);
            ans=max(ans,cnt);
       }
       return ans;

        
    }
};