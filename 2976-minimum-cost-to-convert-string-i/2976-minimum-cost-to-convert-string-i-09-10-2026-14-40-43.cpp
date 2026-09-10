class Solution {
public:
    long long minimumCost(string source, string target, vector<char>& org, vector<char>& cha, vector<int>& cost) {
        int ix=0;
        unordered_map<char,int>mp;
        for(int i=0;i<cost.size();i++){
            if(!mp.count(org[i]))
                 mp[org[i]]=ix++;
            if(!mp.count(cha[i]))
                 mp[cha[i]]=ix++;
        }
        int n=mp.size();
        vector<vector<long long>>dis(n,vector<long long>(n,LLONG_MAX));
        for(int i=0;i<n;i++) dis[i][i]=0;

        for(int i=0;i<cost.size();i++){
            dis[mp[org[i]]][mp[cha[i]]] =
    min(dis[mp[org[i]]][mp[cha[i]]], (long long)cost[i]);
        }

        for(int k=0;k<n;k++){
            for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                    if(dis[i][k]!=LLONG_MAX && dis[k][j]!=LLONG_MAX && dis[i][j] >dis[i][k]+dis[k][j]){
                        dis[i][j]=dis[i][k]+dis[k][j];
                    }

                }
            }

        }

        long long cos=0;
        for(int i=0;i<source.size();i++){
            if(!mp.count(source[i]) || !mp.count(target[i]) || dis[mp[source[i]]][mp[target[i]]]==LLONG_MAX){
                return -1;
            }
            else{
                cos+=dis[mp[source[i]]][mp[target[i]]];
            }

        }

        return cos;
        
    }
};