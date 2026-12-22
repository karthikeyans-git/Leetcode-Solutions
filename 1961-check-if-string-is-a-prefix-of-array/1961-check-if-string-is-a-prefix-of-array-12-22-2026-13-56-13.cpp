class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp="";
        for(string t : words){
            temp+=t;
            if(temp==s) return true;
           if(temp.length() >s.length()) return false;
        }
        return false;
    }
};