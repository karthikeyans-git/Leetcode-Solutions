class Solution {
public:
    int findLength(vector<int>& nums1, vector<int>& nums2) {
        int n=nums1.size(),m=nums2.size();
        int max1=0;
        vector<vector<int>>ans(n+1,vector<int>(m+1,0));
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(nums1[i-1]==nums2[j-1]){
                    ans[i][j]=ans[i-1][j-1]+1;
                    max1=max(max1,ans[i][j]);
                }
            }
        }
        return max1;
    }
};