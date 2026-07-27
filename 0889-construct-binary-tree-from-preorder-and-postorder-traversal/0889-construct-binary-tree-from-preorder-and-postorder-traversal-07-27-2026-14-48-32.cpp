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
    unordered_map<int,int>mp;
    int prel=0;
    TreeNode *create(int posl,int posr,vector<int>& preorder, vector<int>& postorder){
        if(posr<posl) return NULL;
        if (posl == posr) {
            return new TreeNode(preorder[prel++]);
        }        
        int rnode=preorder[prel++],lrnode=preorder[prel];
        int ix=mp[lrnode];   
        TreeNode *root=new TreeNode(rnode);
        root->left=create(posl,ix,preorder,postorder);
        root->right=create(ix+1,posr-1,preorder,postorder);
        return root;

    }
    TreeNode* constructFromPrePost(vector<int>& preorder, vector<int>& postorder) {
        int n=preorder.size();
        for(int i=0;i<n;i++){
            mp[postorder[i]]=i;
        }
        int posl=0,posr=n-1;
        TreeNode *root=create(posl,posr,preorder,postorder);
        return root;
            
        
        
    }
};