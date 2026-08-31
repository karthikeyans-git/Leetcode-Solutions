class Solution {
public:
    int maxStarSum(vector<int>& vals, vector<vector<int>>& edges, int k) {
        int n=vals.size();
        if(edges.size()==0) return *max_element(vals.begin(),vals.end());
        vector<vector<int>>adj(n);
        for(auto i : edges){
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }
        int ans=INT_MIN;
        for(int i=0;i<n;i++){
            priority_queue<int, vector<int>, greater<int>> pq;
            int sum=+vals[i];
            for(auto chi : adj[i]){
                if(vals[chi]>0)
                pq.push(vals[chi]);
                if(pq.size()>k) pq.pop();
            }
            while(pq.size()){
                int fro=pq.top();pq.pop();
                if(sum+fro>sum) sum+=fro;
            }
            ans=max(ans,sum);
        }
        return ans;
    }
};