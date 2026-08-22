class Solution {
public:
    bool canPlaceFlowers(vector<int>& flo, int n) {
        int m=flo.size();
        if(n==0) return true;
        for(int i=0;i<m;i++){
            if(flo[i]==0){
                if((i==0 && m==1) || (i==0 && i<m-1 && flo[i+1]==0)){
                    flo[i]=1;
                    n--;
                }
                else if(i==m-1 && i-1>=0 && flo[i-1]==0){
                    flo[i]=1;
                    n--;
                }
                else if(i>0 && i<m-1 &&flo[i-1]==0 && flo[i+1]==0){
                    flo[i]=1;
                    n--;
                }
                if(n<=0) return true;
            }
        }
        return false;
    }
};