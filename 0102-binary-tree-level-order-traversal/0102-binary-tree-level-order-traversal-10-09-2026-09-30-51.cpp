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
    vector<vector<int>> levelOrder(TreeNode* root) {
        if(root==NULL) return {};
        queue<TreeNode*>q;
        q.push(root);
        vector<vector<int>>res;
        while(!q.empty()){
            vector<int>temp;
            int n=q.size();
            while(n--){
                TreeNode *fro=q.front();
                temp.push_back(fro->val);
                q.pop();
                if(fro->left) q.push(fro->left);
                if(fro->right)q.push(fro->right);
            }
            res.push_back(temp);
        }
        return res;

        
    }
};