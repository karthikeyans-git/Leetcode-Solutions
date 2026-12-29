class Solution {
public:
    int subarrayGCD(vector<int>& nums, int k) {
        int n=nums.size();
        int ans=0;
        unordered_map<int,int>pre,curr;
        for(int i : nums){
            curr.clear();
            curr[i]++;
            for(auto[e,fre] : pre){
                int gcde=gcd(i,e);
                curr[gcde]+=fre;
            }
            ans+=curr[k];
            pre=curr;
        }

        return ans;
    }
};