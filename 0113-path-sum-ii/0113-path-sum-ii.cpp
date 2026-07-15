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
 vector<vector<int>>ans;
    void dfs(TreeNode* root, int tar,int sum,vector<int>t){
        if(!root) return;
        if(root->left==NULL && root->right==NULL){
             sum+=root->val;
             t.push_back(root->val);
            if(sum==tar){
               ans.push_back(t);
            }
            return;
        }
        sum+=root->val;
        t.push_back(root->val);
        dfs(root->left,tar,sum,t);
         dfs(root->right,tar,sum,t);
    }
    vector<vector<int>> pathSum(TreeNode* root, int tar) {
        if(!root) return ans;
        int sum=0;
        vector<int>t;
        dfs(root,tar,sum,t);
        return ans;
        
    }
};