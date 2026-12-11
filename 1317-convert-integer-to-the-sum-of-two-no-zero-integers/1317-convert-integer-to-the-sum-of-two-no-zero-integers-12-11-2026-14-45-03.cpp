class Solution {
public:
bool check(int n){
    string s=to_string(n);
    for(int i=0;i<s.length();i++){
        if(s[i]=='0') return false;
    }
    return true;
}
    vector<int> getNoZeroIntegers(int n) {

        for(int i=1;;i++){
            int need=n-i;

            if(check(need) && check(i)){
                return {need,i};
            }

        }
        return {0,0};
        
    }
};