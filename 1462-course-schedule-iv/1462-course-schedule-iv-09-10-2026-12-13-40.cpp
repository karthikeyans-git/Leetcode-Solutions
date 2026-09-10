class Solution {
public:
    vector<bool> checkIfPrerequisite(int n, vector<vector<int>>& pre, vector<vector<int>>& q) {
        vector<vector<bool>>dis(n,vector<bool>(n,false));
        for(auto i : pre){
            dis[i[0]][i[1]]=true;
        }
        for(int k=0;k<n;k++){
            for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                    if(!dis[i][j] && dis[i][k]==true && dis[k][j]==true){
                        dis[i][j]=true;
                    }

                }
            }
        }
        int siz=q.size();
        vector<bool>ans;
        for(auto i : q){
            ans.push_back(dis[i[0]][i[1]]);
        }
        return ans;
        
    }
};