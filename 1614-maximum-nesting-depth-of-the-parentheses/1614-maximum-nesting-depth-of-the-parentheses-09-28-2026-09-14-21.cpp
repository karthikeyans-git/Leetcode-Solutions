class Solution {
public:
    int maxDepth(string s) {
        int ans=0,max1=0;
        for(char ch : s){
            cout<<ch;
            if(ch=='(') ans++;
            else if(ch==')')ans--;
            max1=max(max1,ans);
        }
        return max1;
    }
};