class Solution {
public:
    string reverseWords(string s) {
        string res="",temp;
        int f=0;
        stringstream ss(s);
        while(ss >> temp){
            if(f==0){
            res.insert(0,temp);
            f=1;
            }
            else{
                res.insert(0,temp+" ");
            }
            
        }
        return res;
        
    }
};