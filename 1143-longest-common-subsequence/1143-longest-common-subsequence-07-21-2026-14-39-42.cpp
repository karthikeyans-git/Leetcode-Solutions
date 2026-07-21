#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2")

class Solution {
public:
    int longestCommonSubsequence(string t1, string t2) {
        int n=t1.size(),m=t2.size();
        vector<vector<int>>arr(n+1,vector<int>(m+1,0));
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(t1[i-1]==t2[j-1]){
                    arr[i][j]=arr[i-1][j-1]+1;
                }
                else{
                    arr[i][j]=max(arr[i-1][j],arr[i][j-1]);
                }
            }
        }

        return arr[n][m];
        
    }
};