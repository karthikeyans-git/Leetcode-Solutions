class Solution {
public:
    int jump(vector<int>& nums) {
        int n=nums.size(),ju=1;
        if(n==1) return 0;
        int curre=nums[0],max1=nums[0];
        for(int i=0;i<n-1;i++){
            max1=max(max1,i+nums[i]);
            if(i==curre){
                curre=max1;ju++;
            }
        }
         return ju;
        
    }
};