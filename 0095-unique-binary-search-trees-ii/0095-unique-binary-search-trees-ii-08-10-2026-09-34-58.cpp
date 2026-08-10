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
vector<TreeNode*>rec(int start,int end,vector<int>&arr){
    vector<TreeNode*> ans;
    if(start>end){
        ans.push_back(NULL);
        return ans;
    }
    for(int rooti=start;rooti<=end;rooti++){
        vector<TreeNode*>left=rec(start,rooti-1,arr);
        vector<TreeNode*>right=rec(rooti+1,end,arr);
        for(auto l :left){
            for(auto r :right){
                TreeNode *root=new TreeNode(arr[rooti]);
                root->left=l;
                root->right=r;
                ans.push_back(root);

            }
        }

    }
    return ans;
    
}

    vector<TreeNode*> generateTrees(int n) {
        vector<int>arr(n);
        for(int i=0;i<n;i++){
            arr[i]=i+1;
        }
        return rec(0,n-1,arr);
        
    }
};