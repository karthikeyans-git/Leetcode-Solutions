class Solution {
public:
    int mySqrt(int x) {
        long l=1,h=x/2,ans=0;
        if(x==1) return 1;
        while(l<=h){
            int mid=(l+h)/2;
            if(mid<=x/mid){
                ans=mid;
                l=mid+1;
            }
            else{
                h=mid-1;
            }
        }
        return ans;
    }
};