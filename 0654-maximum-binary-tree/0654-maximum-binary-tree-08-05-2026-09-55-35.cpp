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
    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        int n=nums.size();
        vector<TreeNode*>arr;
        for(int i=0;i<n;i++){
            TreeNode *curr=new TreeNode(nums[i]);
            while(!arr.empty() && arr.back()->val<nums[i]){
                curr->left=arr.back();
                arr.pop_back();
            }
            if(!arr.empty()){
                arr.back()->right=curr;
            }
            arr.push_back(curr);
        }
        return arr.front();
        
    }
};