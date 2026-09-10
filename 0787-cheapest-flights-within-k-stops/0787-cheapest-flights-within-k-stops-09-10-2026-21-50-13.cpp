class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& fli, int src, int dst, int k) {
        vector<int>dis(n,INT_MAX);
        dis[src]=0;
        for(int i=0;i<=k;i++){
            vector<int>temp=dis;
            for(auto e : fli){
                if(dis[e[0]]==INT_MAX) continue;
                temp[e[1]]=min(temp[e[1]],dis[e[0]]+e[2]);
            }
            dis=temp;
        }
        if(dis[dst]==INT_MAX) return -1;
        return dis[dst];
        
    }
};