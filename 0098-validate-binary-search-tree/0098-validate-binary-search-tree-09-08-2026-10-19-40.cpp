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
    if(root==NULL){
        return 1;
    }
    if(root->val<=min1  || root->val>=max1)return 0;
    int left=check(root->left,min1,root->val);
    int right=check(root->right,root->val,max1);
    return left && right;
    

}
    bool isValidBST(TreeNode* root) {
        long long min1=LLONG_MIN,max1=LLONG_MAX;
        return check(root,min1,max1);
        
    }
};