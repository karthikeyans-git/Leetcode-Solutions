class Solution {
public:
    int maximalNetworkRank(int n, vector<vector<int>>& roads) {
        set<pair<int,int>>se;
        if(roads.size()==0) return 0;
        map<int,int>mp;
        for(auto i : roads){
            mp[i[0]]++;
            mp[i[1]]++;
            se.insert({i[0],i[1]});
        }
        int ans=0;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int rank=mp[i]+mp[j];
                if(se.count({i,j}) || se.count({j,i})){
                    rank--;
                }
                ans=max(ans,rank);
            }
        }
        return ans;
      
        
    }
};