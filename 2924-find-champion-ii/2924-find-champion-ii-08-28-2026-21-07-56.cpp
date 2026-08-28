class Solution {
public:
    int findChampion(int n, vector<vector<int>>& edges) {
        vector<int>indeg(n,0);
        for(auto i : edges){
            indeg[i[1]]++;
        }
        int cnt=0,ans=-1;
        for(int i=0;i<n;i++){
            if(indeg[i]==0){
                cnt++;
                ans=i;
            }
        }
        if(cnt>1) return -1;
        return ans;
    }
};