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
int p=0;
TreeNode* build(int l,int r,vector<int>& pre, vector<int>& in,unordered_map<int,int>&mp){
    if(l>r){
        return NULL;
    }
    TreeNode *root=new TreeNode(pre[p++]);
    root->left=build(l,mp[root->val]-1,pre,in,mp);
    root->right=build(mp[root->val]+1,r,pre,in,mp);
    return root;

}
    TreeNode* buildTree(vector<int>& pre, vector<int>& in) {
        unordered_map<int,int>mp;
        for(int i=0;i<in.size();i++){
            mp[in[i]]=i;
        }
        int l=0,r=pre.size()-1;
        return build(l,r,pre,in,mp);
        
    }
};