class Solution {
public:
    int maxProduct(int n) {
        string s=std::to_string(n);
        int x=s.length(),pro=0;
        for(int i=0;i<x-1;i++){
            for(int  j=i+1;j<x;j++){
              pro = max(pro, (s[i]-'0') * (s[j]-'0'));
            }
        }

        return pro;
    
        
    }
};