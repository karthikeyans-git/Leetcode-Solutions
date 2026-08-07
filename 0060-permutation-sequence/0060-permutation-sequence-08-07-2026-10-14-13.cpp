class Solution {
public:
long long fact(long n){
    long long res=1;
    for(int i=1;i<=n;i++){
        res*=i;
    }
    return res;
}
    string getPermutation(int n, int k) {
        string res="";
        vector<bool>visit(n,false);
        long long  fac=1,div,mod;
        int num=n;
        k--;
        for (int i = 1; i < n; i++)
            fac *= i; 

        for(int i=n;i>=1;i--){
           // fac=fact(--num);
           
            div=k/fac;
            mod=k%fac;
            k=mod;
            int count=0;
                for(int j=0;j<n;j++){
                    if(!visit[j]){
                        if(count==div){
                            res.push_back(j+'1');
                            visit[j]=true;
                            break;
                        }
                           count++;
                    }
                }
                if(i>1)
                fac=fac/(i-1);
        }
        return res;

    }
};