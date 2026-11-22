class Solution {
public:
    bool checkString(string s) {
        int f=0;
        int n=s.length();
        int la=-1,fb=-1;
        for(int i=0;i<n;i++){
            if(s[i]=='a')la=i;
            else if(s[i]=='b' && fb==-1) fb=i;
        }
        if(la==-1 || fb==-1) return true;
        if(la<fb)return true;
        return false;
        
    }
};