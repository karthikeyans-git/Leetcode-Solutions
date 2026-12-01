class Solution {
public:
int histo(vector<int>temp){
    int n=temp.size();
    vector<int>left(n,-1),right(n,n);
    stack<int>st;
    
    for(int i=0;i<n;i++){
        while(!st.empty() && temp[st.top()] >= temp[i]){
            st.pop();
        }
        if(!st.empty()){
            left[i]=st.top();
        }
        st.push(i);
    }
    
    st=stack<int>();
    for(int i=n-1;i>=0;i--){
        while(!st.empty() && temp[st.top()]>=temp[i]){
            st.pop();
        }
        if(!st.empty()){
            right[i]=st.top();
        }
        st.push(i);
    }
    
    int max1=0;
    for(int i=0;i<n;i++){
        max1=max(max1,temp[i]*(right[i]-left[i]-1));
    }
    return max1;
}

    int maximalRectangle(vector<vector<char>>& mat) {
        int ans=0;
        int n=mat.size(),m=mat[0].size();
        vector<vector<int>>arr(n,vector<int>(m));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(mat[i][j]=='0') arr[i][j]=0;
                else arr[i][j]=1;
            }
        }
    vector<int>temp(m);
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(arr[i][j]==0){
                temp[j]=0;
            }
            else{
                temp[j]++;
            }
        }
        
        ans=max(ans,histo(temp));
    }

    return ans;
    }
};