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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        TreeNode *curr=root;
        if(root==NULL) return {};
        int f=0;
        queue<TreeNode*>q;
        q.push(curr);
        vector<vector<int>>res;
        while(q.size()){
            int n=q.size();
            vector<int>temp;
            while(n--){
                TreeNode *fro=q.front();
                q.pop();
                temp.push_back(fro->val);
                if(fro && fro->left) q.push(fro->left);
                if(fro && fro->right) q.push(fro->right);
            }
            if(f==0){
                res.push_back(temp);
                f=1;
            }
            else{
                reverse(temp.begin(),temp.end());
                f=0;
                res.push_back(temp);
            }
        }

        return res;
        
    }
};