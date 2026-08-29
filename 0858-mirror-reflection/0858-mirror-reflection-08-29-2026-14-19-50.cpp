class Solution {
public:
    int mirrorReflection(int p, int q) {
        int x=lcm(p,q);
        int roomhoriz=x/p;
        int roomverti=x/q;
        int hdir=roomhoriz%2;
        int vdir=roomverti%2;
        if(hdir %2 !=0 && vdir%2==0){
            return 2;
        }
        if(hdir %2 ==0 && vdir%2!=0){
            return 0;
        }
        if(hdir %2 !=0 && vdir%2!=0){
            return 1;
        }
        return -1;

        
    }
};