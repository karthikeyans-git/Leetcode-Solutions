/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
TreeNode *check(TreeNode* root, TreeNode* p,
    TreeNode*q){
        if(root==NULL){
            return NULL;
        }
        if(root==p || root==q){
            return root;
        }
        TreeNode *left=check(root->left,p,q);
        TreeNode *right=check(root->right,p,q);
        if(left==NULL && right==NULL){
            return NULL;
        }
        if(left==NULL) return right;
        if(right==NULL) return left;
        if(left!=NULL && right !=NULL) return root;
        return root;
    
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p,
    TreeNode*q) {      
        return check(root,p,q);;  
    }
};