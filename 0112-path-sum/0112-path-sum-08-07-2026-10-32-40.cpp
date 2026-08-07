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
    bool path(TreeNode* root, int targetSum,int currsum){
        if(root==NULL) return 0;
        currsum+=root->val;
        if(root->left==NULL && root->right==NULL && currsum==targetSum) return 1;
       // else return 0;
        return path(root->left,targetSum,currsum) || path(root->right,targetSum,currsum);
    }
    bool hasPathSum(TreeNode* root, int targetSum) {
        if(root==NULL) return false;
        int currsum=0;
        return path(root,targetSum,currsum);
        //return f;
        
    }
};