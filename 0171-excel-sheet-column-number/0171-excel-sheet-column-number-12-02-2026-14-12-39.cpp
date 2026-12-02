class Solution {
public:
    int titleToNumber(string a) {
          int n=a.length(),j=n-1;
          long x=1;
          long long res=0;
            while(j>=0){
                res+=(((a[j]-'A')+1)*x);
                x=x*26;
                j--;
            }
           return res;
    }
};