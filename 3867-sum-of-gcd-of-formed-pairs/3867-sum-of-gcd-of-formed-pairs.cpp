class Solution {
public:

    long long gcdSum(vector<int>& nums) {
        int n=nums.size();
        long long sum=0;
        int maxi=nums[0];
        for(int i=0;i<n;i++){
             maxi=max(nums[i],maxi);
            nums[i]=gcd(nums[i],maxi);
           
        }
        sort(nums.begin(),nums.end());
        int i=0,j=n-1;
        while(i<j){
            sum+=gcd(nums[i],nums[j]);
            i++;j--;
        }

        return sum;


        
    }
};