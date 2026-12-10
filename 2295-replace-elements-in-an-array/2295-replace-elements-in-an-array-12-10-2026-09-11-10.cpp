class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        int n=nums.size();
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }
        for(int i=0;i<op.size();i++){
            int j=op[i][0],val=op[i][1];
            int ix=mp[j];
            mp[val]=ix;
            nums[mp[j]]=val;
        }

        return nums;
        
    }
};