class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
     map<int,int>mp;
     int n=edges.size();
     for(int i=0;i<n;i++){
        mp[edges[i][0]]++;
        mp[edges[i][1]]++;
     }
     int max1=0,ans=0;
     for(auto i : mp){
        if((i.second)>max1){
            max1=i.second;
            ans=i.first;
        }
     }
     return ans;
        
    }
};