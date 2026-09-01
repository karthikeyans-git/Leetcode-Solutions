class Solution {
public:
    bool canConstruct(string ran, string mag) {
        unordered_map<char,int>mp1;
        for(char ch: mag){
            mp1[ch]++;
        }
        for(int i=0;i<ran.length();i++){
            if(mp1[ran[i]]<=0){
                return false;
            }
            mp1[ran[i]]--;
        }
        return true;
    }
};