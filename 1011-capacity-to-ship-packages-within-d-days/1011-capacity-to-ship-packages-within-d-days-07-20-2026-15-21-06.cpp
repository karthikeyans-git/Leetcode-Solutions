class Solution {
public:

bool check(int x,vector<int>& weights, int days){
    int cnt=1,sum=0;
    for(int i=0;i<weights.size();i++){
        sum+=weights[i];
        if(sum>x){
            cnt++;
         sum=weights[i];
        }
    }

    return cnt<=days;
}
    int shipWithinDays(vector<int>& weights, int days) {
        int l=*max_element(weights.begin(),weights.end()),h=accumulate(weights.begin(),weights.end(),0);
        int ans=0;
        while(l<=h){
            int mid=(l+h)/2;
            if(check(mid,weights,days)){
                ans=mid;
                h=mid-1;
            }
            else{
                l=mid+1;
            }

        }
        return ans;
    }
};