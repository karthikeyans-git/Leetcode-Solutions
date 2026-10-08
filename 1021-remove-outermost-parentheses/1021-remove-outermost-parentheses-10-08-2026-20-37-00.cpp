class Solution {
public:
    string removeOuterParentheses(string s) {
        int n=s.length();
        stack<char>st;
        string res;
        int clo=0;
        for(int i=0;i<n;i++){
            if(s[i]=='('){
                if(clo>0) res+=s[i];
                clo++;
            }
            else{
                clo--;
                if(clo>0) res+=s[i];

            }
        }

        return res;
    }
};