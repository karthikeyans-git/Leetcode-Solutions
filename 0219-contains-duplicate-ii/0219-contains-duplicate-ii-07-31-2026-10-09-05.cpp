class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        int n=nums.size();
        int j=0;
        unordered_set<int>se;
        for(int i=0;i<n;i++){
            if(abs(i-j)>k){
                se.erase(nums[j]);
                j++;
            }
            if(se.count(nums[i])) return true;
            se.insert(nums[i]);
        }
        return false;
       

        

        
    }
};