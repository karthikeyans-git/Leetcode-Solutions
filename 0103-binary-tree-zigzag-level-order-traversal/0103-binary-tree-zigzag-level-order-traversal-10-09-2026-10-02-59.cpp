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
        if(root==NULL) return {};
        vector<vector<int>>res;
        queue<TreeNode*>q;
        q.push(root);
        int i=1;
        while(!q.empty()){
            vector<int>temp;
            int n=q.size();
            while(n--){
                TreeNode *fro=q.front();
                q.pop();
                temp.push_back(fro->val);
                if(fro->left) q.push(fro->left);
                if(fro->right) q.push(fro->right);
            }
            if(i%2==0){
                reverse(temp.begin(),temp.end());
            }
            i++;
            res.push_back(temp);

        }

        return res;

        
    }
};