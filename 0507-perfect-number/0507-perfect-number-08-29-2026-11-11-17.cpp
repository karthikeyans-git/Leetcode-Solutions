class Solution {
public:
    bool checkPerfectNumber(int num) {
        int sum=0;
        if(num==1) return false;
        for(int i=1;i*i<=num;i++){
            if(num%i==0){
                sum+=i;
                if(num!=num/i)
                    sum+=num/i;
            }
        }
        if(sum==num) return true;
        return false;

        
    }
};