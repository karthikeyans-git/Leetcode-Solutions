class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        map<char,int>mp;
        int max1=0,j=0;
        for(int i=0;i<s.length();i++){
            if(mp.count(s[i])){
                j=max(j,mp[s[i]]+1);
            }
            mp[s[i]]=i;
            max1=max(max1,i-j+1);
        }
        return max1;
    }
            
};