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
    TreeNode* replaceValueInTree(TreeNode* root) {
        TreeNode  *newroot=root;
        queue<TreeNode*>q;
        queue<TreeNode*>par;
        q.push(root);
        root->val=0;
        TreeNode *l,*r;
        while(!q.empty()){
            int n=q.size();
            int sum=0;
            while(n--){
                TreeNode *fro=q.front();
                par.push(fro);
                q.pop();
                if(fro->left){
                    q.push(fro->left);
                    sum+=fro->left->val;
                }
                if(fro->right){
                    q.push(fro->right);
                    sum+=fro->right->val;
                }
            }
            while(!par.empty()){
                long long parsum=0;
                if(par.front()->left) parsum+=par.front()->left->val;
                if(par.front()->right) parsum+=par.front()->right->val;
                if(par.front()->left)
                par.front()->left->val=sum-parsum;
                if(par.front()->right)
                par.front()->right->val=sum-parsum;
                par.pop();
            }
            
        }

        return newroot;

        
    }
};