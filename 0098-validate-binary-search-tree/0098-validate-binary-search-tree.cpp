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
    int f=0,ans=1,prev=0;
    void dfs(TreeNode* root){
        if(root==NULL){
            return;
        }
        dfs(root->left);
        if(f==1){
            if(!(prev<root->val)){
                ans=0;
            }
        }
        f=1;
        prev=root->val;

        dfs(root->right);

    }
    bool isValidBST(TreeNode* root) {
        dfs(root);
        return ans;
        
    }
};