class Solution {
public:
    int rangeBitwiseAnd(int left, int right) {
        int i=0;
        unsigned long long l=left,r=right;
        while(l!=r){
            l=l>>1;
            r=r>>1;
            i++;
        }
        return l<<i;
        
    }
};