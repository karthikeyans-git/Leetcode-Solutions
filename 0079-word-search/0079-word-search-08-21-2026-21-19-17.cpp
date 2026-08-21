class Solution {
public:

bool dfs(int i,int j,vector<vector<char>>& board,string word,int x){
    if(i<0 || j<0 || i>=board.size() || j>=board[0].size()  || board[i][j]!=word[x] || board[i][j]=='1'){
        return false;
    }
    if(x==word.size()-1) return true;
    char temp=board[i][j];
    board[i][j]='1';
    bool ans=0;
    ans|=dfs(i+1,j,board,word,x+1);
    ans|=dfs(i-1,j,board,word,x+1);
    ans|=dfs(i,j+1,board,word,x+1);
    ans|=dfs(i,j-1,board,word,x+1);
    board[i][j]=temp;
    return ans;
}
    bool exist(vector<vector<char>>& board, string word) {
        int n=board.size(),m=board[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j]==word[0]){
                    if(dfs(i,j,board,word,0))
                        return true;
                }
            }
        }

        return false;
    }
};