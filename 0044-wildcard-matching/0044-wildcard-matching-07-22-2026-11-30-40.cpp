class Solution {
public:
    bool isMatch(string s, string p) {
        int n=s.length(),m=p.length();
        vector<vector<int>>ans(m+1,vector<int>(n+1,0));
        ans[0][0]=1;
        for(int j=1;j<=m;j++){
            if(p[j-1]=='*')
                ans[j][0]=ans[j-1][0];
        }

        for(int i=1;i<=m;i++){
            for(int j=1;j<=n;j++){
                if(s[j-1]==p[i-1] || p[i-1]=='?'){
                    ans[i][j]=ans[i-1][j-1];
                }
                else if(p[i-1]=='*'){
                    ans[i][j]=(ans[i-1][j] || ans[i][j-1]);
                }
                else{
                    ans[i][j]=0;
                }
            }
        }
        return ans[m][n];
    }
};