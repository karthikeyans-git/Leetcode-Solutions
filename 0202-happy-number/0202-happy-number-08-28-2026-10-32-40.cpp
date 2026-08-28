class Solution {
public:
    bool isHappy(int n) {
        if(n==1) return true;
        unordered_set<int>se;
        while(n!=1){
            int sum=0;
            int x=n;
            while(x){
                sum+=(x%10)*(x%10);
                x/=10;
            }
            if(se.count(sum)) return false;
            se.insert(sum);
            n=sum;
        }
        return true;
        
    }
};