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
vector<int> rec(TreeNode* root){
    if(root==NULL){
        return {0,0};
    }
    vector<int>left=rec(root->left);
    vector<int>right=rec(root->right);
    int no=max(left[0],left[1])+max(right[0],right[1]);
    int rob=root->val+left[0]+right[0];
    return {no,rob};

}
    int rob(TreeNode* root) {
        auto i= rec(root);
        return max(i[0],i[1]);
        
    }
};