class Solution {
public:
    int countDigitOne(int n) {

        int ans=0;
        for(long long fact=1;fact<=n;fact*=10){
            long long  h=n/(fact*10);
            int curr=(n%(fact*10))/fact;
            int low=n%fact;
            if(curr>1){
                ans+=h*fact+fact;
            }
            else if(curr==1){
                ans+=h*fact+low+1;
            }
            else{
                ans+=h*fact;
            }
        }

        return ans;
        
    }
};