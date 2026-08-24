class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int>mp(n+1,0);
        vector<int>mp1(n+1,0);
        for(auto i : trust){
            mp[i[1]]++;
            mp1[i[0]]++;
        }
        int res=-1;
        for(int i=1;i<=n;i++){
           if(mp[i]==n-1 && mp1[i]==0) return i;
        }
     return -1;


        
    }
};