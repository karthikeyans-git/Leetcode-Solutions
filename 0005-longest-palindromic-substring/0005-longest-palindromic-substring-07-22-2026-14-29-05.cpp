class Solution {
public:
    string longestPalindrome(string s) {
        int n=s.length(),maxlen=0;
        vector<vector<int>>dp(n+1,vector<int>(n+1,0));
        string ans;
        //diagonal traverse 
        
      for(int diff=0;diff<n;diff++){
           for(int i=0,j=i+diff;j<n;i++,j++){
                if(i==j) dp[i][j]=1;
                else{
                    if(diff==1 && s[i]==s[j]) dp[i][j]=2;
                    else if(s[i]==s[j]&& dp[i+1][j-1]!=0) 
                    dp[i][j]=dp[i+1][j-1]+2;
                }
                if(dp[i][j]!=0){
                    maxlen=max(maxlen,j-i+1);
                    ans=s.substr(i,maxlen);
                }
            }
        }

        

        return ans;
        
        
    }
};