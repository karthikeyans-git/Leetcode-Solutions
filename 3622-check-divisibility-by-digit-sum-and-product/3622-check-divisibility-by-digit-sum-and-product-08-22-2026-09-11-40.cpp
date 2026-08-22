class Solution {
public:
    bool checkDivisibility(int n) { 
        string s=to_string(n);
        int sum=0,pro=1;
        int x;
       for(int i=0;i<s.length();i++){
            sum+=s[i]-'0';
            pro*=s[i]-'0';
       }
        
        if(n%(sum+pro)==0) return true;
        return false;


    }
};