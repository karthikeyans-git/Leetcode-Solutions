class Solution {
public:
    int longestNiceSubarray(vector<int>& nums) {
        int n=nums.size();
        int mask=0;
        int left=0,max1=0;
        for(int i=0;i<n;i++){
            while((mask&nums[i])!=0){
                mask^=nums[left++];
            }
            mask|=nums[i];
            max1=max(max1,i-left+1);
        }
        return max1;
        
    }
};