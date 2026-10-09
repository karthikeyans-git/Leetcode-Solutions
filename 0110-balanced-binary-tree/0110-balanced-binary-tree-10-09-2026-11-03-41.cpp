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
    bool f=1;
    int hei(TreeNode *root){
        if(root==NULL ) return 0;
        int lh=hei(root->left);
        int rh=hei(root->right);
        return max(lh,rh)+1;
    }
    bool isBalanced(TreeNode* root) {
        if(root==NULL) return true;
        int left=hei(root->left);
        int right=hei(root->right);
        if(abs(left-right)>1) return false;
        return  isBalanced(root->left)&& isBalanced(root->right);
        
    }
};