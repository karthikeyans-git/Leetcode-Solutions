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
    int preix=0;
    unordered_map<int,int>mp;
    TreeNode* create(int left,int right,vector<int>& preorder, vector<int>& inorder){
        if(right<left) return NULL;
        int node=preorder[preix++];
        int mid=mp[node];
         TreeNode* root = new TreeNode(node);
        root->left=create(left,mid-1,preorder,inorder);
        root->right=create(mid+1,right,preorder,inorder);
        return root;
    }


    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int n=preorder.size();
        for(int i=0;i<n;i++){
            mp[inorder[i]]=i;
        }

        int left=0,right=n-1;
        TreeNode *root=create(left,right,preorder,inorder);
        return root;


    }
};