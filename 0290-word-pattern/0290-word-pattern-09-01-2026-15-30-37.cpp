class Solution {
public:
    bool wordPattern(string p, string s) {
        unordered_map<char,string>mp1;
        unordered_map<string,char>mp2;
       // int x=0,y=0;
        stringstream ss(s);
        string check;
        for(int i=0;i<p.length();i++){
            //while(y<s.length() && s[y]!=' ') y++;
            ss>>check;
            ///x=y;
            if(mp1.count(p[i]) && mp1[p[i]]!=check) return false;
            if(mp2.count(check) && mp2[check]!=p[i]) return false;
            mp1[p[i]]=check;
            mp2[check]=p[i];
        }
        while(ss>>check){
            return false;
        }
        return true;

    }
};