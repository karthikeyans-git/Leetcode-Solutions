class Solution {
public:
    int minAddToMakeValid(string s) {
        int n=s.length(),res=0;
       stack<char>st;
       for(char ch : s){
        if(ch=='('){
            st.push(ch);
        }
        else{
            if(st.empty()) res++;
            else if(st.top()=='('){
                st.pop();
            }
        }
       }
        return res+st.size();
    }
};