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
void mode(TreeNode* root,unordered_map<int,int>&mp){
    if(root==NULL){
        return;
    }
    mode(root->left,mp);
    mp[root->val]++;
    mode(root->right,mp);
}
    vector<int> findMode(TreeNode* root) {
        unordered_map<int,int>mp;
        mode(root,mp);
        vector<int>ans;
        int max1=0;
        for(auto i : mp){
            max1=max(max1,i.second);
        }
        for(auto i : mp){
            if(i.second==max1){
                ans.push_back(i.first);
            }
        }
        return ans;
    }
};