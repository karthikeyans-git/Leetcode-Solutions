class Solution {
public:
    int minFlips(int a, int b, int c) {
        int cnt=0;
        while(a || b ||  c){
             int la=a&1,lb=b&1,lc=c&1;
             if((la|lb) !=lc){
                if(lc==1){
                    cnt++;
                }
                else{
                    cnt+=la+lb;
                }
             }
             a=a>>1;
             b=b>>1;
             c=c>>1;
        }
        return cnt;
        
    }
};