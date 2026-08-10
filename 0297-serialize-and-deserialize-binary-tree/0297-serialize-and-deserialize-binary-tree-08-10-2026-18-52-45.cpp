/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        if(root==NULL) return "";
     queue<TreeNode*>q;
     string s;
     s+=to_string(root->val)+" ";
     q.push(root);
     while(!q.empty()){
        int n=q.size();
        while(n--){
            TreeNode *fro=q.front();
            q.pop();
            if(fro->left){
            s+=to_string(fro->left->val)+" ";
            q.push(fro->left);
            }
            else{
                 s+="NULL ";
            }
            if(fro->right){
             s+=to_string(fro->right->val)+" ";
            q.push(fro->right);
            }
            else{
                 s+="NULL ";
            }
        }

     }   
     return s;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string s) {
        if(s=="")return NULL;
        stringstream ss(s);
        string x;
        queue<TreeNode*>q;
        ss>>x;
         TreeNode *root;
        if(x!="NULL")
            root=new TreeNode(stoi(x));
        q.push(root);
        while(!q.empty()){
            ss>>x;
            TreeNode *l,*r;
            TreeNode *fro=q.front();
            if(x!="NULL"){
                l=new TreeNode(stoi(x));
                q.push(l);
            }
            else{
                l=NULL;
            }
            ss>>x;
            if(x!="NULL"){
                r=new TreeNode(stoi(x));
                q.push(r);
            }
            else{
                r=NULL;
            }
            fro->left=l;
            fro->right=r;
            q.pop();
        }
        return root;
        
        
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));