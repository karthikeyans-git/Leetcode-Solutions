class Solution {
public:
    int minInsertions(string s) {
        stack<char>st;
        int ans=0,n=s.length(),i=0;
        while(i<n){
            if(s[i]=='('){
                st.push(s[i]);
                i++;
            }
            else{
                if(st.empty()){
                    ans++;
                    
                }
                
                   
                    if(i<n-1 && s[i+1]==')'){
                        i+=2;
                    }
                    else{
                        ans++;
                        i++;
                    }
                    if(!st.empty())
                    st.pop();
                }
                   
            }
            
          
        ans+=st.size()*2;
        return ans;    
        
    }
};