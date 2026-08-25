class Solution {
public:
    int sumIndicesWithKSetBits(vector<int>& nums, int k) {
        int n=nums.size();
        vector<int>dp(n,0);
        int off=1;
        for(int i=1;i<n;i++){
            if(off*2==i){
                off=i;
            }
            dp[i]=1+dp[i-off];
        }
        int sum=0;
        for(int i=0;i<n;i++){
            if(dp[i]==k){
                sum+=nums[i];
            }
        }
        return sum;
        
    }
};