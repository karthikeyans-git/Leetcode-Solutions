class Solution {
public:
    int minFlips(int a, int b, int c) {
        int diff=(a|b)^c;
        int cnt=0;
        while(diff){
            int lm=diff&(-diff);
            if((c & lm)){
               cnt++;
            }
            else{
                if(a&lm) cnt++;
                if(b&lm) cnt++;
            }
            diff=diff&(diff-1);
        }
        return cnt;
        
    }
};