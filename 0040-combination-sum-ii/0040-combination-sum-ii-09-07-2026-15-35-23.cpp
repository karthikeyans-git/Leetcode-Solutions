class Solution {
public:
    void solve(int idx, int target, vector<int>& nums, vector<int>& temp,
               vector<vector<int>>& res) {
        if (target == 0) {
            res.push_back(temp);
            return;
        }

        if (idx == nums.size())
            return;

        if (nums[idx] <= target) {
            temp.push_back(nums[idx]);
            solve(idx + 1, target - nums[idx], nums, temp, res); // reuse not allowed
            temp.pop_back();
        }

        int next = idx + 1;

        // Skip all duplicate value
        while (next < nums.size() && nums[next] == nums[idx])
            next++;

        solve(next, target, nums, temp, res);
    }

    vector<vector<int>> combinationSum2(vector<int>& nums, int target) {
        vector<vector<int>> res;
        vector<int> temp;
        sort(nums.begin(), nums.end());
        solve(0, target, nums, temp, res);
        return res;
    }
};