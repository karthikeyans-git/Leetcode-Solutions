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
int sum=INT_MIN;
int largest(TreeNode* root){
    if(root==NULL){
        return 0;
    }
    int left=largest(root->left);
    int right=largest(root->right);
    int lmax=max(0,left),rmax=max(0,right);
    sum=max(sum,lmax+rmax+root->val);

    return max(root->val+lmax,root->val+rmax);

   
}
    int maxPathSum(TreeNode* root) {
        if(!root->left && !root->right) return root->val;
        largest(root);
        return sum;
    }
};