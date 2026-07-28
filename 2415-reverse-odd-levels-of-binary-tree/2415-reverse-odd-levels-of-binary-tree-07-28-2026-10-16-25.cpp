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

 void invert(TreeNode* l,TreeNode *r,int n){
        if(!l || !r) return;
        if(n%2==1){
        swap(l->val,r->val);
        }
        invert(l->left,r->right,n+1);
        invert(l->right,r->left,n+1);
    }
    TreeNode* reverseOddLevels(TreeNode* root) {
        if(!root) return root;
        int n=1;
        TreeNode *l=root->left,*r=root->right;
        invert(l,r,n);
        return root;
        
    }
};