class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for(auto i: nums){
            mp[i]++;
        }
       vector<int>res;
       vector<pair<int,int>>temp;
       for(auto i : mp){
         temp.push_back({i.second,i.first});
       }
       sort(temp.rbegin(),temp.rend());
       for(auto i=0;i<k;i++){
        res.push_back(temp[i].second);
       }
       return res;
        
    }
};