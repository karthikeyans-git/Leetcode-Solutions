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
bool check(TreeNode *left,TreeNode *right){
    if(left==NULL && right==NULL){
        return 1;
    }
    if(!left &&right || left &&!right){
        return 0;
    }
    if(left->val!=right->val)  return 0;
    bool l=check(left->right,right->left);
    bool r=check(left->left,right->right);
    return l&&r;

}
    bool isSymmetric(TreeNode* root) {
        if(!root->left && !root->right) return true;
        return check(root->left,root->right);
        
    }
};