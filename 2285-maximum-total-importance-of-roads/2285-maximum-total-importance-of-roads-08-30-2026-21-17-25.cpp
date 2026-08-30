class Solution {
public:
    long long maximumImportance(int n, vector<vector<int>>& roads) {
        map<int,int>indeg;
        for(auto i : roads){
            indeg[i[0]]++;
            indeg[i[1]]++;
        }

        vector<pair<int,int>>rank;
        for(auto i : indeg){
            rank.push_back({i.second,i.first});
        }
        sort(rank.rbegin(),rank.rend());

        map<int,int>mp;
        int r=n;
        for(auto i : rank){
            mp[i.second]=r;
            r--;
        }
        long long sum=0;
        for(auto i : roads){
            sum+=mp[i[0]]+mp[i[1]];
        }
        return sum;



        
    }
};