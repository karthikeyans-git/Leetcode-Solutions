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
    int maxLevelSum(TreeNode* root) {
        queue<TreeNode*>q;
        q.push(root);
        int maxsum=INT_MIN,maxl=0,count=0;
        while(!q.empty()){
            int n=q.size();
            int sum=0;
            count++;
            while(n--){
                TreeNode *fro=q.front();
                sum+=fro->val;
                q.pop();
                if(fro->left){
                    q.push(fro->left);
                }
                if(fro->right){
                    q.push(fro->right);
                }
            }
            if(sum>maxsum){
                maxsum=sum;
                maxl=count;
            }
        }
        return maxl;
    }
};