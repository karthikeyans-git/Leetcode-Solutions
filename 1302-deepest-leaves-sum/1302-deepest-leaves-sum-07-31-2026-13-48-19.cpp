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
int maxh=0,sum=0;
void height(TreeNode* root,int h){
    if(root==NULL) return;
    maxh=max(maxh,h);
    height(root->left,h+1);
    height(root->right,h+1);
}
void sumOfLeave(TreeNode* root,int h){
    if(root==NULL) return;
    if(h==maxh && root->left==NULL && root->right==NULL){
        sum+=root->val;
    }
    sumOfLeave(root->left,h+1);
    sumOfLeave(root->right,h+1);
}
    int deepestLeavesSum(TreeNode* root) {
        height(root,0);
        sumOfLeave(root,0);
        return sum;


        
    }
};