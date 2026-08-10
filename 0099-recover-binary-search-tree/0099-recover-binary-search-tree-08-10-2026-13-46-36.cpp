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
vector<int>arr;
int i=0;
void  dfs(TreeNode *root){
    if(root==NULL){
        return;
    }
    dfs(root->left);
    arr.push_back(root->val);
    dfs(root->right);
}
void assign(TreeNode *root){
    if(root==NULL) return;
    assign(root->left);
    root->val=arr[i++];
    assign(root->right);

}

    void recoverTree(TreeNode* root) {
        dfs(root);
        sort(arr.begin(),arr.end());
        assign(root);
       
        
    }
};