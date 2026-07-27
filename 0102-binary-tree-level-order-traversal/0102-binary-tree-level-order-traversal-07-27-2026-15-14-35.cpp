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
        if(root==NULL) return{};
        TreeNode *curr=root;
        queue<TreeNode*>q;
        q.push(curr);
        vector<vector<int>>res;
        while(!q.empty()){
            vector<int>temp;
            int n=q.size();
            while(n--){
                TreeNode *fro=q.front();
                if(fro)
                temp.push_back(fro->val);
                q.pop();
                if(fro &&  fro->left) q.push(fro->left);
                if(fro && fro->right)q.push(fro->right);
            }
            res.push_back(temp);

        }
        return res;
    }
};