class Solution {
public:
    vector<int> countBits(int n) {
       vector<int>dp(n+1,0);
       int off=1;
       for(int i=1;i<=n;i++){
            dp[i]=1+dp[i-(i &-i)];
       } 
        return dp;
        
    }
};