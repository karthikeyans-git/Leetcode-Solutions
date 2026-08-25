class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
        unordered_set<int>se(nums.begin(),nums.end());
        int pro=k;
        while(1){
            if(!se.count(k)){
                return k;
            }
            k=k+pro;
        }

        return k;
        
    }
};