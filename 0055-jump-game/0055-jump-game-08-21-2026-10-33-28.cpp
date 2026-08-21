class Solution {
public:
bool dfs(int i,vector<int>& nums,vector<int>&dp){
    if(i>=nums.size()-1){
        return true;
    }
    if(dp[i]!=-1) return dp[i];
    for(int j=1;j<=nums[i];j++){
        if(dfs(i+j,nums,dp)){
            return dp[i]=1;
        }
    }
        return dp[i]=0;
   
}
    bool canJump(vector<int>& nums) {
        int n=nums.size();
        if(nums[0]==0 && n==1) return true;
        vector<int>dp(n,-1);
        return dfs(0,nums,dp);
    }
};