class Solution {
public:
    int countPrimes(int n) {
        if(n<=2) return 0;
        vector<bool>pr(n,true);
        pr[0]=0;pr[1]=0;
        int cnt=1;
        for(int j=4;j<n;j+=2) pr[j]=false;
        for(int i=3;i*i<n;i+=2){
            if(pr[i]){
                for(int j=i*i;j<n;j+=2*i){
                    pr[j]=false;
                }
            }
        }
        for(int i=3;i<n;i+=2){
            if(pr[i]==1){
                cnt++;
            }
        }
      
      return cnt;

        
    }
};