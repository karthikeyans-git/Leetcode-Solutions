class Solution {
public:
    int prec(char ch){
        if(ch=='*' || ch=='/') return 2;
        if(ch=='+' || ch=='-') return 1;
        return 0;
    }
    int eval(int a,int b,char ch){
        switch(ch){
            case '+': return a+b;
            case '-':return a-b;
            case '*':return a*b;
            case '/': return a/b;
        }
        return 0;
    }
    int calculate(string s) {
        int n=s.length();
        stack<int>numst;
        stack<char>opst;
        int i=0;
        while(i<n){
            string num;
             while(s[i]==' '){
                    i++;
                }
            while((isdigit(s[i]))){
                num+=s[i];
                i++;
                 while(s[i]==' '){
                    i++;
                }
            }
            numst.push(stoi(num));
            while(!opst.empty() && prec(opst.top())>=prec(s[i])){
                int b=numst.top();
                numst.pop();
                int a=numst.top();numst.pop();
                numst.push(eval(a,b,opst.top()));
                opst.pop();
            }
            opst.push(s[i]);
            i++;
        }
        return numst.top();
        
    }
};