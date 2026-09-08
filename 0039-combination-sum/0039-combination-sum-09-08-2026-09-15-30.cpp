class Solution {
public:
    void solve(int idx, int target, vector<int>& nums, 
               vector<int>& temp, vector<vector<int>>& res) {
        
        if(target == 0) {
            res.push_back(temp);
            return;
        }

        if(idx == nums.size()) return;

        if(nums[idx] <= target) {
            temp.push_back(nums[idx]);
            solve(idx, target - nums[idx], nums, temp, res); // reuse allowed
            temp.pop_back();
        }

        solve(idx + 1, target, nums, temp, res);
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> res;
        vector<int> temp;
        solve(0, target, nums, temp, res);
        return res;
    }
};