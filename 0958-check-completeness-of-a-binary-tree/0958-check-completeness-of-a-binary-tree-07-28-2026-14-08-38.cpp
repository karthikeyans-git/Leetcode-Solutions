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
int cnt=0;

    int dfs(TreeNode* root){
        if(root==NULL) return 0;
        int lh=dfs(root->left);
        int rh=dfs(root->right);
        return lh+rh+1;
    }

    bool check(TreeNode* root,int i){
        if(root==NULL) return true;
        if(i>=cnt){
            return false;
        }
        return check(root->left,2*i+1) && check(root->right,2*i+2);
    }
    bool isCompleteTree(TreeNode* root) {
        if(root==NULL) return true;
        cnt=dfs(root);
        int i=0;
        return check(root,i);


        
        
    }
};