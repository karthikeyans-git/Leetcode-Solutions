class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        int n=nums.size();
        int j=0;
        int total=accumulate(nums.begin(),nums.end(),0);
        int curr=0,cnt=0,ans=INT_MAX;
        for(int i=0;i<n;i++){
            curr+=nums[i];
            cnt++;
            if(curr==x){
                ans=min(ans,cnt);
            }
            while(j<=i && (total-curr) < x){
                curr-=nums[j];
                j++;
                cnt--;
            }
             if(curr==x){
                ans=min(ans,cnt);
            }
            if((total-curr) == x){
               ans=min(ans,(n-cnt));
            }

        }
        if(ans!=INT_MAX) return ans;
        return -1;

        
    }
};