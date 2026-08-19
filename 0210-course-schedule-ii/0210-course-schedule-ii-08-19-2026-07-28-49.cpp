class Solution {
public:
    vector<int> findOrder(int n, vector<vector<int>>& pre) {
        vector<int>ans;
        queue<int>q;
        vector<vector<int>>adj(n);
        vector<int>indeg(n);
        for(auto i : pre){
            adj[i[1]].push_back(i[0]);
            indeg[i[0]]++;
        }
        for(int i=0;i<n;i++){
            if(indeg[i]==0)
               { q.push(i);}
        }
        while(!q.empty()){
            int fro=q.front();
            q.pop();
            ans.push_back(fro);
            for(int child : adj[fro]){
                indeg[child]--;
                if(indeg[child]==0){
                    q.push(child);
                }
            }
        }
        if(ans.size()!=n) return {};
        return ans;
    }
};