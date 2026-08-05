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
    int widthOfBinaryTree(TreeNode* root) {
        if(root->left==NULL && root->right==NULL) return 1;
        deque<pair<TreeNode*,unsigned long long>>dq;
        dq.push_back({root,0});
       unsigned long long max1=0;
        while(!dq.empty()){
            int n=dq.size();
            max1=max(max1,dq.back().second-dq.front().second+1);
            while(n){
                auto[curr,ix]=dq.front();
                dq.pop_front();
                if(curr->left) dq.push_back({curr->left,2*ix+1});
                if(curr->right) dq.push_back({curr->right,2*ix+2});
                n--;
            }
           
        }
        return max1;
        

        
    }
};