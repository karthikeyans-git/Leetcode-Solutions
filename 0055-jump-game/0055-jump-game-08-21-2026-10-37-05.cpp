class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n=nums.size();
        int maxj=0;
        for(int i=0;i<n;i++){
            if(i>maxj) return false;
            maxj=max(maxj,i+nums[i]);
            if(maxj>=n-1) return true;
        }
        return false;
    }
};