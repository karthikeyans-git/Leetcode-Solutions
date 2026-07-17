class Solution {
public:
    string convert(string s, int numRows) {
        int n=s.length();
        vector<string>res(numRows);
        int ix=0,d=1;
        if(numRows==1 || numRows>=n) return s;
        for(int i=0;i<n;i++){
            res[ix]+=s[i];
            if(ix==numRows-1){
                d=-1;
            }
            else if(ix==0){
                d=1;
            }
            ix+=d;
        }
        string ans;
        for(string i : res){
            ans+=i;
        }
        return ans;
        
    }
};