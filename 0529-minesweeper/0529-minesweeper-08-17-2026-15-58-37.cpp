class Solution {
public:
int dx[8]={-1,-1,-1,0,0,1,1,1};
int dy[8]={-1,0,1,-1,1,-1,0,1};
void dfs(vector<vector<char>>& board,int x,int y){
    int mines=0;
    for(int i=0;i<8;i++){
        int nx=x+dx[i],ny=y+dy[i];
        if(nx>=0 && ny>=0 && nx<board.size() && ny<board[0].size() && board[nx][ny]=='M') mines++;
    }
        if(mines>0){
            board[x][y]='0'+mines;
            return;
        }
        board[x][y]='B';
        for(int i=0;i<8;i++){
        int nx=x+dx[i],ny=y+dy[i];
                if(nx>=0 && ny>=0 && nx<board.size() && ny<board[0].size() && board[nx][ny]=='E') dfs(board,nx,ny);   
        }

    
}
    vector<vector<char>> updateBoard(vector<vector<char>>& board, vector<int>& click) {
        char clicked=board[click[0]][click[1]];
        int n=board.size(),m=board[0].size();
        if(clicked=='M'){
            board[click[0]][click[1]]='X';
            return board;
        }
        dfs(board,click[0],click[1]);
        return board;
        
    }
};