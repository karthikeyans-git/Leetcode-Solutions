class Solution {
public:
    bool isValid(string s) {
        int n=s.length();
        stack<char>st;
        for(char ch : s){
            if(ch=='(' ||ch=='{' ||ch=='['){
                st.push(ch);
            }
            else{
                if(st.empty()) return false;
                
                    if((ch==')' && st.top()!='(') || (ch=='}' && st.top()!='{') ||(ch==']' && st.top()!='[')){
                            return false;
                    }
                    else st.pop();
                
            }
        }
        if(st.size()!=0) return false;
        return true;

        
    }
};