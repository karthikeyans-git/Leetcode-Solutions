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
int cnt=0;
vector<int>res;
    int dfs(TreeNode* root){
        if(root==NULL) return 0;
        int lh=dfs(root->left);
        int rh=dfs(root->right);
        return lh+rh+1;
    }

    void check(TreeNode* root,int i){
        if(root==NULL) return;
        if(i< res.size()){
            res[i]=root->val;
        }
        else{
            res.push_back(root->val);
            return;
        }
        check(root->left,2*i+1);
        check(root->right,2*i+2);
    }
    bool isCompleteTree(TreeNode* root) {
        if(root==NULL) return true;
        cnt=dfs(root);
        res.assign(cnt,-1);
        int i=0;
        check(root,i);
        int f=0;
        for(int i=0;i<res.size();i++){
            if(res[i]==-1){
                f=1;
            }
            else{
                if(f==1) return false;
            }
        }

        return true;


        
        
    }
};