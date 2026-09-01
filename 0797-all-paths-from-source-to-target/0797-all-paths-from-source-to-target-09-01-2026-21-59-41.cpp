class Solution {
public:
    vector<vector<int>>res;
    void dfs(int i,vector<vector<int>>& graph,vector<int>&temp){
        if(i==graph.size()-1){
            temp.push_back(i);
            res.push_back(temp);
            return;
        }
        temp.push_back(i);
        for(auto chil : graph[i]){
            dfs(chil,graph,temp);
            temp.pop_back();
        }

    }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        vector<int>temp;
        dfs(0,graph,temp);
        return res;
        
    }
};