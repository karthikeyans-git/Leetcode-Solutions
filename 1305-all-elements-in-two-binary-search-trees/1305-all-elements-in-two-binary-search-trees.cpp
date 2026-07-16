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
    vector<int>a1,a2;
    void inorder1(TreeNode *temp,vector<int> &a){
        if(temp==NULL) return;
        inorder1(temp->left,a);
        a.push_back(temp->val);
        inorder1(temp->right,a);
    }

    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {
        if(!root1 && !root2) return {};
        inorder1(root1,a1);
        inorder1(root2,a2);
        //for(int x : a1) cout<<x<<" ";
       // for(int x : a2) cout<<x<<" ";
        int i=0,j=0;
        vector<int>ans;
        while(i<a1.size() && j<a2.size()){
            if(a1[i]<a2[j]){
                ans.push_back(a1[i]);
                i++;
            }
            else{
                ans.push_back(a2[j]);
                j++;
            }
            
        }
        while(i<a1.size()){
                ans.push_back(a1[i]);
                i++;
        }
         while(j<a2.size()){
                ans.push_back(a2[j]);
                j++;
        }
        //for(int x : ans) cout<<x<<" ";
        return ans;
        
    }
};