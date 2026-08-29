class Solution {
public:
long long gcdn(long long x,long long y){
     if(y<x){
            swap(x,y);
        }
        while(y){
            long long rem=x%y;
            x=y;
            y=rem;
        }
    return x;
}
long long lcmn(long long x,long long y){
    return (long long)x/gcdn(x,y)*y;
}
long long count(long long mid,int a,int b,int c){
    return mid/a+mid/b+mid/c-mid/lcmn(a,b)-mid/lcmn(b,c)-mid/lcmn(a,c)+mid/lcmn(a,lcmn(b,c));

}
    int nthUglyNumber(int n, int a, int b, int c) {
        long long l=1,h=2e9;
        while(l<=h){
            long long mid=l+(h-l)/2;
            if(count(mid,a,b,c)<n){
                l=mid+1;
            }
            else{
                h=mid-1;
            }
        }
        return l;
        
    }
};