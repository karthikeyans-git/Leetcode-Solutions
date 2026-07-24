class Solution {
public:
    bool check(int mid,vector<int>& weights, int days){
        int sum=0,cnt=1;
        for(int i=0;i<weights.size();i++){
            if(sum+weights[i]>mid){
                sum=0;
                cnt++;
                if(cnt>days) return false;
            }
            sum+=weights[i];
        }
        return cnt<=days;
    }

int shipWithinDays(vector<int>& weights, int days) {
    int n=weights.size();
    int l=*max_element(weights.begin(),weights.end()),h=accumulate(weights.begin(),weights.end(),0);
    int ans=0;

    while(l<=h){
        int mid=l+(h-l)/2;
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