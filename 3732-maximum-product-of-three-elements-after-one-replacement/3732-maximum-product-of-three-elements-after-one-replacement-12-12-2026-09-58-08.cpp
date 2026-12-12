class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
       long long a=0,b=0;
       for(int i : nums){
            i=abs(i);
            if(i>a){
                b=a;
                a=i;
            }
            else if(i>b){
                b=i;
            }
       }
       return a*b*1e5;


        
    }
};