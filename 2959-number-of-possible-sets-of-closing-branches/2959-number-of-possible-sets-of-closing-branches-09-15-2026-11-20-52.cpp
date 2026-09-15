class Solution {
public:
    int numberOfSets(int n, int maxdis, vector<vector<int>>& roads) {
    int ans=0;
            vector<vector<int>>temp1(n,vector<int>(n,INT_MAX));
            for(auto i : roads){
                temp1[i[0]][i[1]]=min(temp1[i[0]][i[1]],i[2]);
                temp1[i[1]][i[0]]=min(temp1[i[1]][i[0]],i[2]);
            }
            for(int i=0;i<n;i++) temp1[i][i]=0;
        for(int m=0;m<1<<n;m++){
            int currmax=0;
            vector<vector<int>>temp=temp1;

            for(int i=0;i<n;i++){
                if(m&(1<<i)){
                    int x=i;
                    for(int i=0;i<n;i++){
                        temp[x][i]=INT_MAX;
                        temp[i][x]=INT_MAX;
                    }
                }
            }
            for(int k=0;k<n;k++){
                if(m&(1<<k)) continue;
                for(int i=0;i<n;i++){
                     if(m&(1<<i)) continue;
                    for(int j=0;j<n;j++){
                        if(m&(1<<j)) continue;
                        if(temp[i][k]!=INT_MAX && temp[k][j]!=INT_MAX && temp[i][k]+temp[k][j]<temp[i][j]){
                            temp[i][j]=temp[i][k]+temp[k][j];
                        }
                    }
                }
            }

            for(int i=0;i<n;i++){
                if(m&(1<<i))continue;
                for(int j=0;j<n;j++){
                if(m&(1<<j))continue;
                    if(temp[i][j]==INT_MAX){
                        currmax=INT_MAX;
                        break;
                    }
                    currmax=max(currmax,temp[i][j]);
                }
            }
            if(currmax<=maxdis) ans++;
        }

        

        return ans;
        
    }
};