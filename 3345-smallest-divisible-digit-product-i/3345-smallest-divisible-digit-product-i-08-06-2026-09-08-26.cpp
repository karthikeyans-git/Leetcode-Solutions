class Solution {
public:
    int smallestNumber(int n, int t) {
        int pro=1;
        int x=11;
        while(x--){
            int temp=n;
            pro=1;
            while(temp){
                pro*=temp%10;
                temp/=10;
            }
            if(pro%t==0){
                return n;
            }
            n++;
        }
        return n;
        
    }
};