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
    vector<int> rightSideView(TreeNode* root) {
        if(root==NULL) return {};
        queue<TreeNode*>q;
        q.push(root);
        vector<int>res;
        while(!q.empty()){
            int n=q.size();
            while(n--){
                if(n==0){
                    res.push_back(q.front()->val);
                }
                auto fro=q.front();
                q.pop();
                if(fro->left){
                    q.push(fro->left);
                }
                if(fro->right){
                    q.push(fro->right);
                }
            }
        }

        return res;
        
    }
};