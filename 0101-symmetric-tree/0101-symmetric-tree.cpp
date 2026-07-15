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
    void rec(TreeNode* l,TreeNode* r){
        if(l==NULL && r ==NULL ) return;
        if(!l && r || !r && l) {f=0;return;}
        if(l->val!=r->val) {f=0;return;}
        rec(l->left,r->right);
        rec(l->right,r->left);
    }
    bool isSymmetric(TreeNode* root) {
        if(!root->left && !root->right) return true;
         rec(root->left,root->right);
         if(f==1) return true;
         return false;

        
    }
};