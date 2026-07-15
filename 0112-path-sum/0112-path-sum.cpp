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
    void dfs(TreeNode* root, int tar,int sum){
        if(!root) return;
        if(root->left==NULL && root->right==NULL){
             sum+=root->val;
            if(sum==tar){
                f=1;
            }
            return;
        }
        sum+=root->val;
        dfs(root->left,tar,sum);
         dfs(root->right,tar,sum);
    }
    bool hasPathSum(TreeNode* root, int tar) {
        if(!root) return false;
        int sum=0;
        dfs(root,tar,sum);
        if(f==1) return true;
        return false;
        
    }
};