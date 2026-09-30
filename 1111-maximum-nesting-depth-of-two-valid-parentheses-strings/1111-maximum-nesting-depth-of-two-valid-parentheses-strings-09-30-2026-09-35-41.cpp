class Solution {
public:
    vector<int> maxDepthAfterSplit(string seq) {
        int n=seq.length();
        vector<int>res(n,-1);
        int d=0;
        for(int i=0;i<n;i++){
            if(seq[i]=='('){
                res[i]=(d+1)%2;
                d++;
            }
            else{
                res[i]=d%2;
                d--;
            }
        }  
        return res;      
    }
};