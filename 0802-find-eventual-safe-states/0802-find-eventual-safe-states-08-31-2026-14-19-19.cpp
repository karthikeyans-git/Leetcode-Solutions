class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n=graph.size();
        queue<int>q;
        map<int,vector<int>>mp;
        map<int,int>out;
        for(int i=0;i<n;i++){
            if(graph[i].size()==0){
                out[i]=0;
                q.push(i);
            } 
                
            for(auto j : graph[i]){
                mp[j].push_back(i);
                out[i]++;
            }
        }
        vector<int>res;
        while(!q.empty()){
            int fro=q.front();
            q.pop();
            res.push_back(fro);
            for(auto i : mp[fro]){
                out[i]--;
                if(out[i]==0){
                    q.push(i);
                }

            }
        }
        sort(res.begin(),res.end());
        return res;
        
    }
};