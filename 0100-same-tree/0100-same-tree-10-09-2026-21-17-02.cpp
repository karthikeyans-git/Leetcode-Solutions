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
    int f=1;
    void check(TreeNode* p, TreeNode* q){
        if(p==NULL && q==NULL) return;
        if(p==NULL && q!=NULL){
            f=0;
            return;
        }
        if(p!=NULL && q==NULL){
            f=0;
            return;
        }

        if(p->val!=q->val){
            f=0;
            return;
        }

        check(p->right,q->right);
        check(p->left,q->left);
    }
    bool isSameTree(TreeNode* p, TreeNode* q) {
        check(p,q);
        return f;
        
    }
};