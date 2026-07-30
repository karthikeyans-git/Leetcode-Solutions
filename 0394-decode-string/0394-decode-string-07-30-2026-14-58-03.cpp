class Solution {
public:
    string decodeString(string s) {
        int n=s.length();
        stack<char>st;
        for(int i=0;i<n;i++){
            if(s[i]!=']'){
                st.push(s[i]);
            }
            else{
                string temp;
                while(st.top()!='['){
                    temp+=st.top();
                    st.pop();
                }
                reverse(temp.begin(),temp.end());
                st.pop();
                string num;
                while(!st.empty() && isdigit(st.top())){
                    num+=st.top();
                    st.pop();
                }
                reverse(num.begin(),num.end());
                int repcount=stoi(num);
                string repeated;
                while(repcount--){
                    repeated+=temp;
                }

                for(char ch : repeated){
                    st.push(ch);
                }
            }
        }
        string res;

        while(!st.empty()){
            res+=st.top();
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;
        
    }
};