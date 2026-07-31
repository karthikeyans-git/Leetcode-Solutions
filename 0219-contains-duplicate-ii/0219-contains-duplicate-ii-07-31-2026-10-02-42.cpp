class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        int n=nums.size();
        int j=0;
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            if(abs(i-j)>k){
                if(mp[nums[j]]){
                    mp.erase(nums[j]);
                    j++;
                }
            }
            if(abs(i-j)<=k){
                if(mp[nums[i]]){
                    return true;
                }
            }
            mp[nums[i]]++;
        }
        return false;
       

        

        
    }
};