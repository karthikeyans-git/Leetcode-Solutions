class Solution {
public:
    int scoreOfParentheses(string s) {
        int n=s.length();
        stack<string>st;
        for(char ch : s){
            if(ch=='('){
                string x="";
                x+=ch;
                st.push(x);
            }
            else{
                int ans=0;
                while(!st.empty() && st.top()!="("){
                    int c=stoi(st.top());
                    ans+=c*2;
                    st.pop();
                }
                st.pop();
                if(ans==0){
                    st.push("1");
                }
                else{
                    st.push(to_string(ans));
                }

            }
        }

        int res=0;
        while(!st.empty()){
            res+=stoi(st.top());
            st.pop();
        }

        return res;
        
    }
};