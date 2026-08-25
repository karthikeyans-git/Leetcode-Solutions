class Solution {
public:
    string removeKdigits(string num, int k) {
        int n=num.length();
        stack<char>st;
        int i=0;
        while(i<n){
            while(!st.empty() && st.top()>num[i] && k){
                st.pop();
                k--;
            }
            if(i<n)
            st.push(num[i]);
            i++;
        }
        while(!st.empty()&&k){
            st.pop();
            k--;
        }
        while(i<n){
            st.push(num[i]);
            i++;
        }
        string res;
        while(!st.empty()){
            res+=st.top();
            st.pop();
        }
        reverse(res.begin(),res.end());
         i=0;
         cout<<res;
        while(i<res.size()){
            if(res[i]!='0') break;
            i++;
        }
        res=res.substr(i);
        if(res.size()==0) return "0";
        return res;
        
    }
};