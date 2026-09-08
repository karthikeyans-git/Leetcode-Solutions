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
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int>res;
        if(root==NULL)  return {};
        stack<TreeNode*>st;
        TreeNode *curr=root;
        while(!st.empty() || curr){
            
            while(curr){
                st.push(curr);
                curr=curr->left;
            }
            res.push_back(st.top()->val);
            if(st.top()){
                curr=st.top()->right;
            }
            st.pop();
        }
        return res;
        
    }
};