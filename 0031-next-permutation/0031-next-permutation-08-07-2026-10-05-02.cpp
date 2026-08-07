class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return;
        int fi=-1;
        for(int i=n-1;i>=1;i--){
            if(nums[i-1]<nums[i]){
                fi=i-1;
                break;
            }
        }
        if(fi == -1){
         reverse(nums.begin(), nums.end());
            return;
        }
        int gr=-1;
        for(int i=n-1;i>=0;i--){
            if(nums[i]>nums[fi]){
                gr=i;
                break;
            }
        }
       
       swap(nums[fi], nums[gr]);

        int l = fi + 1;
        int r = n - 1;

        while (l < r) {
            swap(nums[l], nums[r]);
            l++;
            r--;
        }


        
    }
};