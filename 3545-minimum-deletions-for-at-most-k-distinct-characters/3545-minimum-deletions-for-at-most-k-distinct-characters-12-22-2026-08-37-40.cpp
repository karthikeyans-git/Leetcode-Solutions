class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>freq(26,0);
        int cnt=0;
        for(char ch : s){
            if(freq[ch-'a']==0) cnt++;
            freq[ch-'a']++;
        }
        int del=cnt-k;
        if(del<=0) return 0;
        int ans=0;
        sort(freq.begin(),freq.end());
        int i=0;
        while(i<26 && del){
            if(freq[i]!=0){
                ans+=freq[i];
                del--;
            }
            i++;
        }
        return ans;
        


    }
};