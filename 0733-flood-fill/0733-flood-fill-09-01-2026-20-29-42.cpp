class Solution {
public:
int org;
vector<int>dx={-1,1,0,0};
vector<int>dy={0,0,-1,1};
void dfs(int i,int j,int color,vector<vector<int>>& image){
    if(i<0 || j<0 || i>=image.size() || j>=image[0].size() || image[i][j]!=org){
        return;
    }
    image[i][j]=color;
    for(int x=0;x<4;x++){
        dfs(i+dx[x],j+dy[x],color,image);
    }
}
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
         org=image[sr][sc];
         if(image[sr][sc]==color) return image;
        dfs(sr,sc,color,image);
        return image;
    }
};