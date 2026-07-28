class Solution {
public:
    string smallestPalindrome(string s) {
        int n=s.length();
        string res="";
        if(n==1) return s;
        int size;
        size=(n/2);
        char ch=s[size];
        string sub=s.substr(0,size);
        sort(sub.begin(),sub.end());
        res+=sub;
        reverse(sub.begin(),sub.end());
        if(n%2==0){ res+=sub;
        return res;
        }
        else{
            res+=string(1,ch)+sub;
            return res;
        }
       
        
    }
};