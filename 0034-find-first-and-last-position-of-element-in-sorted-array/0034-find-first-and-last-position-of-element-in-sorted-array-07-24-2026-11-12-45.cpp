class Solution {
public:
int check(int l,int h,vector<int>& nums, int target,int flag){
    int ans=-1;
    while(l<=h){
            int mid=l+(h-l)/2;
            if(nums[mid]==target){
                ans=mid;
                if(flag==0)
                 h=mid-1;
                else
                 l=mid+1;
            }
            else if(nums[mid]>target){
                h=mid-1;
            }
            else {
                l=mid+1;
            }
        }

        return ans;
    

}
    vector<int> searchRange(vector<int>& nums, int target) {
        int n=nums.size();
        int l=0,h=n-1,start=-1,end=-1;
       start=check(l,h,nums,target,0);
        if(start==-1) return {-1,-1};
        l=0,h=n-1;
        end=check(l,h,nums,target,1);
        
        return {start,end};
        
    }
};                                                                                                                                                                                                                            
