class Solution {
public:
    int findMin(vector<int>& nums) {
        int n=nums.size();
        int l=0,h=n-1;
        while(l<h){
            int mid=l+(h-l)/2;
            if(nums[l]<nums[h]) return nums[l];
            if(nums[l]<=nums[mid]){
                l=mid+1;
            }
            else{
                h=mid;
            }
        }

        return nums[l];
        
    }
};