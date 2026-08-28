class Solution {
public:
    bool canMeasureWater(int x, int y, int target) {
        if(y<x){
            swap(x,y);
        }
        if(target > x+y) return false;
        while(y){
            int rem=x%y;
            x=y;
            y=rem;
        }
        int gcd=x;
        return target %gcd==0;
        
    }
};