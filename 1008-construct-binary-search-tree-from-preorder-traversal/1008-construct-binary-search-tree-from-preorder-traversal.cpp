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
    TreeNode* bstFromPreorder(vector<int>& preorder) {

        TreeNode *root=new TreeNode(preorder[0]);
        TreeNode *temp=NULL;
        stack<TreeNode*>st;
        st.push(root);
        for(int i=1;i<preorder.size();i++){
            TreeNode *newnode=new TreeNode(preorder[i]);
            if(preorder[i]>st.top()->val){
                while(!st.empty() && preorder[i]>=st.top()->val){
                    temp=st.top();
                    st.pop();
                }
                temp->right=newnode;
            }
          else{
            st.top()->left=newnode;
          }
          st.push(newnode);
        }
        return root;
        
    }
};