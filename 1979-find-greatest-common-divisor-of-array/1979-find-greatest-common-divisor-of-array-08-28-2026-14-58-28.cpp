class Solution {
public:
    int findGCD(vector<int>& nums) {
        int min1=*min_element(nums.begin(),nums.end()),max1=*max_element(nums.begin(),nums.end());
        int a=min1,b=max1;
        while(b){
            int rem=a%b;
             a=b;
             b=rem;
        }
        return a;
        
    }
};