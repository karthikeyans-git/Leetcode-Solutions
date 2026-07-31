class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n=nums.size();
        int j=0;
        int curr=INT_MAX;
        int sum=0;
        for(int i=0;i<n;i++){
             sum+=nums[i];
            while(sum>=target){
                curr=min(curr,i-j+1);
                sum-=nums[j];
                j++;
            }
           
        }
        if(curr==INT_MAX)return 0;
        return curr;
        
    }
};