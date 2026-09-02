class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        int n=graph.size();
        vector<int>color(n,-1);
        for(int i=0;i<n;i++){
            if(color[i]!=-1) continue;
            queue<int>q;
            q.push(i);
            while(!q.empty()){
                auto fro=q.front();
                q.pop();
                for(auto chil : graph[fro]){
                    if(color[chil]==-1){
                        color[chil]=1-color[fro];
                        q.push(chil);
                    }
                    if(color[chil]==color[fro]){
                        return false;
                    }
                }
            }
            
        }
        return true;
        
    }
};