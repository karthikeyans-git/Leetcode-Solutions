class Solution {
public:
void dfs(vector<vector<int>>& img, int i, int j, int color,int org){
    if(i<0 || j<0 || i>=img.size() || j>=img[0].size() || img[i][j]!=org){
        return;
    }
    if(img[i][j]==org){
        img[i][j]=color;
    }
    dfs(img,i+1,j,color,org);
    dfs(img,i-1,j,color,org);
    dfs(img,i,j+1,color,org);
    dfs(img,i,j-1,color,org);

}
    vector<vector<int>> floodFill(vector<vector<int>>& img, int sr, int sc, int color) {
        int org=img[sr][sc];
        int n=img.size(),m=img[0].size();
        if (org == color)
            return img;
        dfs(img,sr,sc,color,org);
        return img;
        
    }
};