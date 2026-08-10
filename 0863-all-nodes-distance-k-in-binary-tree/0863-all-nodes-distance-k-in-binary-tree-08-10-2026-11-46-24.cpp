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
unordered_map<TreeNode*,TreeNode*>mp;
vector<int>ans;
unordered_set<TreeNode*>se;
void dfs(TreeNode *root){
    if(root==NULL) return;
    if(root->left)
    mp[root->left]=root;
    if(root->right)
    mp[root->right]=root;
    dfs(root->left);
    dfs(root->right);
}
void trav(TreeNode* root,int k){
    if(root==NULL) return;
    if(k==0){
        ans.push_back(root->val);
        return;
    }
    se.insert(root);
    queue<TreeNode*>q;
    q.push(root);
    while(!q.empty()){
        int n=q.size();
        while(n--){
            TreeNode *fro=q.front();
            q.pop();
            if(fro->left && !se.count(fro->left)){
                q.push(fro->left);
                 se.insert(fro->left);
            }
            if(fro->right && !se.count(fro->right)){
                q.push(fro->right);
                 se.insert(fro->right);
            }
            if(mp[fro] && !se.count(mp[fro])){
                q.push(mp[fro]);
                 se.insert(mp[fro]);
            }
            se.insert(fro);
        }
        k--;
        if(k==0){
            while(!q.empty()){
                ans.push_back(q.front()->val);
                q.pop();
            }
                return;
        }

    }

}

void find(TreeNode* root, TreeNode* target,int k){
    if(root==NULL) return;
    if(root==target){
        trav(root,k);
        return;
    }
    find(root->left,target,k);
    find(root->right,target,k);

}
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        dfs(root);
        find(root,target,k);
        return ans;

        
    }
};