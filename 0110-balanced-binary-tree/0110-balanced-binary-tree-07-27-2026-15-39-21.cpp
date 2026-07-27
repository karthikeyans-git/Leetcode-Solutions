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
    int f=1;
    int check(TreeNode* root){
        if(!root) return 0;
        int lh=check(root->left);
        int rh=check(root->right);
        if(abs(lh-rh)>1) f=0;
        return max(lh,rh)+1;
    }
    bool isBalanced(TreeNode* root) {
        if(!root) return  true;
        check(root);
        return f;
        
    }
};