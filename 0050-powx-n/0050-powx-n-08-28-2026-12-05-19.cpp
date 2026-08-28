class Solution {
public:
    double myPow(double x, int N) {
        double ans=1;
        long long n=N;
        if(n<0) {
            n=-(long long)n;
            x=1/x;
        }
        while(n){
            if(n%2==1){
                ans*=x;
            }
            x=x*x;
            n/=2;
        }
        return ans;
        
    }
};