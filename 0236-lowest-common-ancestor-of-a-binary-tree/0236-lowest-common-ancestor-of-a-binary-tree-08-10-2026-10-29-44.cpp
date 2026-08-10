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
TreeNode *check(TreeNode* root, TreeNode* p,
    TreeNode*q){
        if(root==NULL){
            return NULL;
        }
        if(root==p || root==q){
            return root;
        }
        TreeNode *left=check(root->left,p,q);
        TreeNode *right=check(root->right,p,q);
        if(left==NULL && right==NULL){
            return NULL;
        }
        if(left==NULL) return right;
        if(right==NULL) return left;
        if(left!=NULL && right !=NULL) return root;
        return root;
    
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p,
    TreeNode*q) {      
        return check(root,p,q);;  
    }
};
/* for this i check every sub tree and if the the p or q fornt i return the paren that is trickylet see,
Base case if root is null return it 
else if root is p or q the it is naswer
1.case i both prest in different side:
then i go to left and right
if the left contains p then it reut root(p)to parent and right contains q the it root(q) will also return it to the parent finallt the upper parrnt recieves left and right this is **imp**
if both left and rightcan some value the it th p and q present in different so the current is LCA
if left is NULL and right has something means theres is no por q in left but htere is something at right of it so i return thre current
vice versa for the same for right is null and left is some value 
if both left and right return null then there is no pand q 

after finish all  retur root because ihas ooure answer the LCA. */
