class Solution {
public:
    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {
        vector<int>indeg(n,0);
        vector<vector<int>>adj(n);
        if(n==1) return{0};
        for(auto i : edges){
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
            indeg[i[0]]++;
            indeg[i[1]]++;
        }
        queue<int>q;
        for(int i=0;i<n;i++){
            if(indeg[i]==1){
                q.push(i);
            }
        }
        while(n>2){
            int siz=q.size();
            while(siz--){
                int fro=q.front();
                q.pop();
                n--;
                for(auto child : adj[fro]){
                    indeg[child]--;
                    if(indeg[child]==1){
                        q.push(child);
                    }
                }
            }
        }
        vector<int>res;
        while(!q.empty()){
            res.push_back(q.front());
            q.pop();
        }

        return res;

        
    }
};