class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        int n=nums.size();
        int xo=0;
        for(int i : nums){
            xo^=i;
        }
        int num1=0,num2=0;
        long long isolate=(long long)xo&(-(long long)xo);//isolate rightmost 1
        //xo&(xo-1) unset rightmost 1
        for(int i : nums){
            if(i & isolate){
                num1^=i;
            }
            else{
                num2^=i;
            }
        }
        return {num1,num2};
    }
};