/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
unordered_map<long long ,int>mp;

int ans=0;
void check(TreeNode* root,long long sum,int target){
    if(root==NULL) return;
    sum+=root->val;
    if(mp.count(sum-target)){
        ans+=mp[sum-target];
        
    }
    mp[sum]++;
    check(root->left,sum,target);
    check(root->right,sum,target);
    mp[sum]--;
}
    int pathSum(TreeNode* root, int targetSum) {
        mp[0]=1;
        check(root,0,targetSum);
        return ans;

        
    }
};