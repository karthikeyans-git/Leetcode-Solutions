class Solution {
public:
    int duplicateNumbersXOR(vector<int>& nums) {
        long long ans=0,mask=0;
        for(int i : nums){
            if(mask & 1LL<<i){
                ans^=i;
            }
            else
            mask|=(1LL<<i);
        }

        return ans;
    }
};