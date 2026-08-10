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
    long long kthLargestLevelSum(TreeNode* root, int k) {
        queue<TreeNode*>q;
        q.push(root);
        priority_queue<long long,vector<long long>,greater<long long>>pq;
        while(!q.empty()){
            int n=q.size();
            long long sum=0;
            while(n--){
                TreeNode  *fro=q.front();
                sum+=q.front()->val;
                q.pop();
                if(fro->left){
                    q.push(fro->left);
                }
                if(fro->right){
                    q.push(fro->right);
                }
            }
            pq.push(sum);
            if(pq.size()>k){
                pq.pop();
            }

        }
        if(pq.size()<k) return -1;
        return pq.top();
        
    }
};