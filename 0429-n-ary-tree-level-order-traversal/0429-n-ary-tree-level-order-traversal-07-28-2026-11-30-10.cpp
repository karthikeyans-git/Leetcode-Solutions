/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};
*/

class Solution {
public:
    vector<vector<int>> levelOrder(Node* root) {
        if(root==NULL) return {};
        queue<Node*>q;
        vector<vector<int>>res;
        q.push(root);
        while(!q.empty()){
            int n=q.size();
            vector<int>temp;
            while(n--){
                auto fro=q.front();
                q.pop();
                for(int i=0;i<(fro->children).size();i++){
                    if(fro->children[i])
                    q.push(fro->children[i]);
                }
                temp.push_back(fro->val);
            }
            res.push_back(temp);
        }

        return res;
        
    }
};