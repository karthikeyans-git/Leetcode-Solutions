/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
   map<TreeNode*,int>mp;
   void check(TreeNode* temp,int x){
    while(temp!=NULL){
        if(temp->val==x){
            mp[temp]=1;
            break;
        }
        else if(temp->val>x){
             mp[temp]=1;
            temp=temp->left;
        }
        else{
             mp[temp]=1;
            temp=temp->right;
        }
    }
   }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        check(root,p->val);

        TreeNode* tem=root,*res=NULL;
        int x=q->val;
        while(tem!=NULL){
        if(tem->val==x){
            if(mp[tem]==1){
                 res=tem;
            }
            break;
        }
        else if(tem->val>x){
            if(mp[tem]==1){
                 res=tem;
            }
            tem=tem->left;
        }
        else{
             if(mp[tem]==1){
                 res=tem;
            }
            tem=tem->right;
        }
    }
        return res;
       

    }
};