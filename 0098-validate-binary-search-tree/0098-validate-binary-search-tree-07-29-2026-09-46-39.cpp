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
    bool check(TreeNode* root,long long min1,long long max1){
        if(root==NULL) return true;
        int curr=root->val;
        if(curr<=min1 || curr>=max1) return false;
        return check(root->left,min1,curr) && check(root->right,curr,max1);
       
    }
    bool isValidBST(TreeNode* root) {
        if(root==NULL) return true;
        long long min1=LLONG_MIN,max1=LLONG_MAX;
        return check(root,min1,max1);
        
    }
};