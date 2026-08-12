/*
// Definition for a QuadTree node.
class Node {
public:
    bool val;
    bool isLeaf;
    Node* topLeft;
    Node* topRight;
    Node* bottomLeft;
    Node* bottomRight;
    
    Node() {
        val = false;
        isLeaf = false;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf, Node* _topLeft, Node* _topRight, Node* _bottomLeft, Node* _bottomRight) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = _topLeft;
        topRight = _topRight;
        bottomLeft = _bottomLeft;
        bottomRight = _bottomRight;
    }
};
*/

class Solution {
public:
bool check(vector<vector<int>>& grid,int tlstart,int trend,int blstart,int blend){
    int first=grid[tlstart][blstart];
    for(int i=tlstart;i<=trend;i++){
        for(int j=blstart;j<=blend;j++){
            if(first!=grid[i][j]) return false;
        }
    }
    return true;
}

void rec(vector<vector<int>>& grid,Node *root,int rstart,int rend,int cstart,int cend){
    if(rstart==rend && cstart==cend){
        root->val=grid[rstart][cstart];
        root->isLeaf=1;
        return;
    }
    if(check(grid,rstart,rend,cstart,cend)){
        root->val=grid[rstart][cstart];
        root->isLeaf=1;
        return;
    }
    int rmid=(rstart+rend)/2,cmid=(cstart+cend)/2;
    bool topleft=check(grid,rstart,rmid,cstart,cmid),topright=check(grid,rstart,rmid,cmid+1,cend),bottomleft=check(grid,rmid+1,rend,cstart,cmid),bottomright=check(grid,rmid+1,rend,cmid+1,cend);

    if(topleft){
        root->topLeft=new Node(grid[rstart][cstart],1);
    }
    else{
        root->topLeft=new Node(grid[rstart][cstart],0);
        rec(grid,root->topLeft,rstart,rmid,cstart,cmid);
    }
    if(topright){
        root->topRight=new Node(grid[rstart][cmid+1],1);
    }
    else{
        root->topRight=new Node(grid[rstart][cmid+1],0);
        rec(grid,root->topRight,rstart,rmid,cmid+1,cend);

    }
    if(bottomleft){
        root->bottomLeft=new Node(grid[rmid+1][cstart],1);
    }
    else{
        root->bottomLeft=new Node(grid[rmid+1][cstart],0);
        rec(grid,root->bottomLeft,rmid+1,rend,cstart,cmid);

    }
    if(bottomright){
        root->bottomRight=new Node(grid[rmid+1][cmid+1],1);
    }
    else{
        root->bottomRight=new Node(grid[rmid+1][cmid+1],0);
        rec(grid,root->bottomRight,rmid+1,rend,cmid+1,cend);

    }
}


    Node* construct(vector<vector<int>>& grid) {
        int n=grid.size();
        Node *root=new Node(1,0);
        rec(grid,root,0,n-1,0,n-1);
        return root;
        
    }
};