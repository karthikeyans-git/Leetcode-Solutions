class Solution {
public:
    int maxDifference(string s) {
        unordered_map<char,int>mp;
        for(char ch : s){
            mp[ch]++;
        }
        int odd=0,even=INT_MAX;
        for(auto i=mp.begin();i!=mp.end();i++){
            if(i->second%2==0){
                even=min(even,i->second);
            }
            else{
                odd=max(odd,i->second);
            }
        }
        return odd-even;
        
    }
};