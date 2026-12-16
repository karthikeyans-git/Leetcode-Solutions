class Solution {
public:
    long long countSubarrays(vector<int>& nums, int minK, int maxK) {
        int n=nums.size();
        long long ans=0;
        int currmax=-1,currmin=-1,s=0;

        for(int i=0;i<n;i++){
            if(nums[i]<minK || nums[i]>maxK){
                s=i+1;
            }
            if(nums[i]==minK) currmin=i;
            if(nums[i]==maxK) currmax=i;

            int valid=min(currmin,currmax);
            ans+=max(0,valid-s+1);
        }
        return ans;
        
    }
};