class Solution {
public:
    int getSum(int a, int b) {
        int ans=a^b;
        int carr=(a&b)<<1;
        b=carr;
        while(b){
            carr=(ans&b)<<1;
            ans=ans^b;
            b=carr;
        }
        return ans;
        
    }
};