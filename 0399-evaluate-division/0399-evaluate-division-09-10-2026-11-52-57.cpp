class Solution {
public:
    vector<double> calcEquation(vector<vector<string>>& equ, vector<double>& val, vector<vector<string>>& q) {
        unordered_map<string,int>mp;
        int ix=0;
        for(auto i : equ){
            if(!mp.count(i[0]))
                 mp[i[0]]=ix++;
            if(!mp.count(i[1]))
                 mp[i[1]]=ix++;
        }
        int n=mp.size();
        vector<vector<double>>dis(n,vector<double>(n,-1.0));
        for(int i=0;i<n;i++) dis[i][i]=1;
        for(int i=0;i<val.size();i++){
            dis[mp[equ[i][0]]][mp[equ[i][1]]]=val[i];
            dis[mp[equ[i][1]]][mp[equ[i][0]]]=1.0/val[i];
        }
        for(int k=0;k<n;k++){
            for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                    if(dis[i][j]==-1 && dis[i][k]!=-1 && dis[k][j]!=-1){
                        dis[i][j]=dis[i][k]*dis[k][j];
                    }
                }
            }
        
        }

        int siz=q.size();
        vector<double>ans(siz);
        int src=-1,des=-1;
        for(int i=0;i<siz;i++){
            if(!mp.count(q[i][0]) || !mp.count(q[i][1])){
                ans[i]=(-1.0);
                continue;
            }
            src=mp[q[i][0]],des=mp[q[i][1]];
            ans[i]=dis[src][des];
        }

        return ans;

       


        
    }
};