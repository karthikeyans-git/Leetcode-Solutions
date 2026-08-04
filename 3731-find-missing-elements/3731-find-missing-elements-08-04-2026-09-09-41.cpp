class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        vector<int>res;
        int low=nums[0],i=0;
        while(i<n){
            if(nums[i]!=low){
                res.push_back(low);
            }
            else{
                i++;
            }
            low++;
        }
        return res;

        
    }
};