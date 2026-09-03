class Solution {
public:
bool isp(string &temp){
    int i=0,j=temp.length()-1;
    while(i<j){
        if(temp[i]!=temp[j]){
            return false;
        }
        i++;
        j--;
    }
    return true;

}

void gen(int i,string &s,vector<vector<string>>&res,vector<string>&t){
    if(i==s.length()){
        res.push_back(t);
        return;
    } 
    for(int j=i;j<s.length();j++){
        string ch=s.substr(i,j-i+1);
        if(isp(ch)){
            t.push_back(ch);
            gen(j+1,s,res,t);
            t.pop_back();
        }
    }


}
    vector<vector<string>> partition(string s) {
        vector<vector<string>>res;vector<string>t;
        gen(0,s,res,t);
        return res;
        
    }
};