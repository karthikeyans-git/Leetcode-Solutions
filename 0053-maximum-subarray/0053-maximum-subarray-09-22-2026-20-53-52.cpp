class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n=nums.size();
        int cs=0,maxs=INT_MIN;
        for(int i=0;i<n;i++){
            cs=max(nums[i],cs+nums[i]);
            maxs=max(maxs,cs);
        }
        return maxs;
    }
};