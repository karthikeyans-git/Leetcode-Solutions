class Solution {
public:
    int findNthDigit(int n) {
        long long l=1,c=9,s=1;
        while(n>l*c){
            n-=l*c;
            l++;
            c*=10;
            s*=10;
        }
        //from the stsrt which number has the nth digit we need to jump n-1 jumps but each len contibutes one number
        long long num=s+(n-1)/l;
        long long digi=l-((n-1)%l)-1;
        return num/(long long)pow(10,digi)%10;

        
    }
};