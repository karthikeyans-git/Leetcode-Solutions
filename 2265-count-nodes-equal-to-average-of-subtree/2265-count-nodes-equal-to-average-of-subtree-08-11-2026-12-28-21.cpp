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
void dfs(TreeNode* root,int &sum,int &i){
    if(root==NULL){
        return;
    }
    int lsum=0,rsum=0,ln=0,rn=0;
    dfs(root->left,lsum,ln);
    dfs(root->right,rsum,rn);
     sum=lsum+rsum+root->val;
    i=ln+rn+1;
    if(root->val==sum/i) cnt++;

}
    int averageOfSubtree(TreeNode* root) {
        int sum1=0,sum2=0,i=0,j=0;
        dfs(root->left,sum1,i);
        dfs(root->right,sum2,j);
        
        if((sum1+sum2+root->val)/(i+j+1)==root->val) cnt++;
        return cnt;
        
    }
};