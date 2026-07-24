class Solution {
public:
bool check(int k,vector<int>& piles,int h){
    long long cnt=0;
    for(int i : piles){
        if(i%k==0) cnt+=i/k;
        else cnt+=(i/k)+1;
    }
    if(cnt<=h) return true;
    else return false;
}
    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size();
        long long l=1,hi=*max_element(piles.begin(),piles.end()),res=0;
        while(l<=hi){
            int mid =(l+hi)/2;
            if(check(mid,piles,h)){
                res=mid;
                hi=mid-1;
            }
            else{
                l=mid+1;
            }

        }

        return res;
        
    }
};