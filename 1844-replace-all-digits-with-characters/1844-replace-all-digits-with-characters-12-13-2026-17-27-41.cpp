class Solution {
public:
    string replaceDigits(string s) {
        int n=s.length();
        for(int  i=1;i<n;i+=2){
            int ch=s[i-1]-'a';
            int num=s[i]-'0';
            s[i]=(ch+num)+'a';

        }
        return s;
        
    }
};