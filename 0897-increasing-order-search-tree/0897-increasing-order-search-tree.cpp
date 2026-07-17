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
    TreeNode *newroot=new TreeNode(0);
    TreeNode *h=newroot;
    void dfs(TreeNode* root){
        if(root==NULL) return;
        dfs(root->left);
        newroot->right=new TreeNode(root->val);
        newroot=newroot->right;
        dfs(root->right);
        
    }
    TreeNode* increasingBST(TreeNode* root) {
        dfs(root);
        return h->right;
        
    }
};