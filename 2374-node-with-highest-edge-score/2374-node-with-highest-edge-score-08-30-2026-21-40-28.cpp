class Solution {
public:
    int edgeScore(vector<int>& edges) {
        int n=edges.size();
        map<int,long long>mp;
        for(int i=0;i<n;i++){
            mp[edges[i]]+=i;
        }
        long long ans=-1,idx=-1;
        for(int i=0;i<edges.size();i++){
            if(ans<mp[i]){
                idx=i;
                ans=mp[i];
            }
        }
        return idx;


        
    }
};