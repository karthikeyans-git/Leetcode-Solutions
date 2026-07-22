class Solution {
public:
    int minDistance(string w1, string w2) {
        int n=w1.length(),m=w2.length();
        vector<vector<int>>ans(n+1,vector<int>(m+1,0));
        if(n==1)
        ans[0][0]=0;
       for(int i=1;i<=n;i++){
        ans[i][0]=i;
       }
       for(int j=1;j<=m;j++){
        ans[0][j]=j;
       }

       for(int  i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(w1[i-1]==w2[j-1]){
                ans[i][j]=ans[i-1][j-1];
            }
            else if(w1[i-1]!=w2[j-1]){
                ans[i][j]=min(min(ans[i-1][j-1],ans[i-1][j]),ans[i][j-1])+1;
            }
        }
       }

       return ans[n][m];
        
    }
};