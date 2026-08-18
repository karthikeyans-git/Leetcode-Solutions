class Solution {
public:
    int largestInteger(vector<int>& nums, int k) {
        map<int,int>mp;
        for(int i : nums) mp[i]++;
        if(k==1){
        for(auto  i=mp.rbegin();i!=mp.rend();i++){
            if(i->second==1)return i->first;
            }
            
        }

        int n=nums.size();
        if(k==n) return *max_element(nums.begin(),nums.end());
        if(mp[nums[0]] ==1 && mp[nums[n-1]]==1) return max(nums[0],nums[n-1]);
        if(mp[nums[0]] >1 && mp[nums[n-1]]==1) return nums[n-1];
        if(mp[nums[0]] ==1 && mp[nums[n-1]]>1) return nums[0];
        return -1;
        


    }
};