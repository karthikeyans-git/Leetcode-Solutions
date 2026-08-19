class Solution {
public:
    int numTrees(int n) {
        vector<long long> dp(n + 1, 0);
        dp[0] = 1; // Base case: one unique BST with zero nodes (empty tree)
        for (int i = 1; i <= n; ++i) {
                dp[i] = dp[i-1] * (4*i-2)/(i+1);
        }
        return dp[n];
    }
};