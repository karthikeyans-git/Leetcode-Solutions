class Solution {
public:
    vector<int> asteroidCollision(vector<int>& ast) {
        int n=ast.size();
        stack<int>st;
        st.push(ast[0]);
        
        for(int i=1;i<n;i++){
              int f=1;
            while(!st.empty() && st.top()>0 && ast[i]<0){
                if(abs(st.top())>abs(ast[i])){
                    f=0;
                    break;
                }
                else if(abs(st.top())<abs(ast[i])){
                    st.pop();
                    f=1;
                }
                else if(abs(st.top())==abs(ast[i])){
                    f=0;
                    st.pop();
                    break;
                }
            }
            if(f==1){
                st.push(ast[i]);
            }
        }
        vector<int>res(st.size());
        for(int i=st.size()-1;i>=0;i--){
            res[i]=st.top();
            st.pop();
        }
        return res;

        
    }
};