class Solution {
public:
double rec(double x,long long n){
    if(n==0) return 1.0;
    double ans=0;
    if(n%2==0){
         return rec((double)x*(double)x,n/2);
    }
    else{
        return (double)x*(double)rec(x,n-1);
    }
   
    
}
    double myPow(double x, int n) {
        if(n<0){
            return rec(1/x,-(long long)n);
        }
        return rec(x,n);
        
    }
};