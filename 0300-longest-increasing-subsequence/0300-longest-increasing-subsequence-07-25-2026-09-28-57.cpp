class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<int>res;
        for(int i : nums){
            int low=lower_bound(res.begin(),res.end(),i)-res.begin();
            if(low==res.size()){
                res.push_back(i);
            }
            else{
                res[low]=i;
            }
        }
        return res.size();
        
    }
};