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
    int f=0;
    void path(TreeNode* root, int targetSum,int currsum){
        if(root==NULL) return;
        currsum+=root->val;
        if(root->left==NULL && root->right==NULL && currsum==targetSum) f=1;
        path(root->left,targetSum,currsum);
        path(root->right,targetSum,currsum);
    }
    bool hasPathSum(TreeNode* root, int targetSum) {
        if(root==NULL) return false;
        int currsum=0;
        path(root,targetSum,currsum);
        return f;
        
    }
};