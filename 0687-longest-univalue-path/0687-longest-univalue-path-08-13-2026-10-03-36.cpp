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
int max1=0;
vector<int> rec(TreeNode* root){
    if(root==NULL){
        return {-1001,0};
    }
   
    auto left=rec(root->left);
    auto right=rec(root->right);
    int val=0,c=0;
    if(left[0]==root->val && right[0]==root->val){
         max1=max(max1,left[1]+right[1]+2);
        val=root->val;c=max(left[1]+1,right[1]+1);
    }
    else if(left[0]==root->val && right[0]!=root->val){
        max1=max(max1,left[1]+1);
        val=root->val;c=left[1]+1;
    }
    else if(left[0]!=root->val && right[0]==root->val){
        max1=max(max1,right[1]+1);
        val=root->val;c=right[1]+1;
    }
    else if(left[0]!=root->val && right[0]!=root->val){
        max1=max(max1,0);
        val=root->val;c=0;
    }
    return {val,c};

}
    int longestUnivaluePath(TreeNode* root) {
        if(root==NULL)return 0;
        rec(root);
        return max1;
    }
};