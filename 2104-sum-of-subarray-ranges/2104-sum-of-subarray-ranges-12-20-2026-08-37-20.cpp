class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long ans=0,minx,maxx;
        for(int i=0;i<n;i++){
            minx=INT_MAX,maxx=INT_MIN;
            for(int j=i;j<n;j++){
                minx=min(minx,1LL*nums[j]);
                maxx=max(maxx,1LL*nums[j]);
                ans+=maxx-minx;
            }
        }
        return ans;
    }
};