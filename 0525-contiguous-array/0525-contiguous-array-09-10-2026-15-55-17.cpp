class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int>mp;
        int sum=0;
        for(int i=0;i<n;i++){
            if(nums[i]==0) nums[i]=-1;
        }
        int max1=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            if(sum==0) max1=max(max1,i+1);
            if(mp.count(sum)){
                max1=max(max1,i-mp[sum]);
            }
            else
            mp[sum]=i;
        }
        return max1;
        
    }
};