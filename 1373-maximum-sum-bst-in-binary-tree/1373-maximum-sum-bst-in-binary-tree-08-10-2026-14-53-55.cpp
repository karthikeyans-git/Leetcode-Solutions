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
int sum1=0;
vector<int> dp(TreeNode* root){
    if(root==NULL){
        return{1,0,INT_MIN,INT_MAX};
    }
    vector<int>left=dp(root->left);
    vector<int>right=dp(root->right);
    if(left[0]==true && right[0]==true && root->val<right[3] && root->val>left[2]){
        sum1=max(sum1,left[1]+root->val+right[1]);
        return {1,left[1]+root->val+right[1],max(root->val,right[2]),min(root->val,left[3])};
    }
    else{
        return {0,left[1]+root->val+right[1],max(root->val,right[2]),min(root->val,left[3])};
        
    }

    


}
    int maxSumBST(TreeNode* root) {
        dp(root);
        return sum1;

        
    }
};

/*
for this problem i need to find the subtree [isbst,sum,leftmax to comapre it with root,rightmin tocompare it with root]
*/