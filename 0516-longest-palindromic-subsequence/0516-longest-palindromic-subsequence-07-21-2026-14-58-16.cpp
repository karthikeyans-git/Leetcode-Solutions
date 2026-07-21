class Solution {
public:
    int longestPalindromeSubseq(string s) {
        int n=s.length();
        string s1=s;
        reverse(s1.begin(),s1.end());
        vector<vector<int>>arr(n+1,vector<int>(n+1,0));
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(s[i-1]==s1[j-1]){
                arr[i][j]=arr[i-1][j-1]+1;
                }
                else{
                    arr[i][j]=max(arr[i][j-1],arr[i-1][j]);
                }
            }
        }

        return arr[n][n];
        
    }
};