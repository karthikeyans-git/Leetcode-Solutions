class Solution {
public:
    string minWindow(string s, string t) {
        int n=s.length(),m=t.length();
        int j=0,minl=-1,minr=-1,minlen=INT_MAX,crct=0;
        unordered_map<char,int>frqt,mp;
        for(char ch : t){
            frqt[ch]++;
        }

        for(int i=0;i<n;i++){

            if(frqt.count(s[i])){
                mp[s[i]]++;
                if(mp[s[i]]==frqt[s[i]]){
                    crct++;
                }
            }

            while(crct>=frqt.size()){
                if(minlen>(i-j+1)){
                    minlen=i-j+1;
                    minl=j;
                    minr=i;
                }

                if(frqt.count(s[j])){
                    mp[s[j]]--;
                    if(mp[s[j]] < frqt[s[j]]){
                        crct--;
                    }
                }
                j++;
            }

        }
        if(minlen==INT_MAX) return "";
        return s.substr(minl,minlen);


    }
};