class Solution {
public:
    int integerReplacement(int n) {
        int cnt=0;
        long long x=n;
        while(x!=1){
            if(x%2==0){
                x=x>>1;
            }
            else{
                if(x==3 || (x&3)==1){
                    x=x-1;
                }
                else{
                    x=x+1;
                }
            }
            cnt++;
        }
        return cnt;
        
    }
};