class Solution {
public:
    vector<string> watchedVideosByFriends(vector<vector<string>>& watch, vector<vector<int>>& fri, int id, int level) {
        queue<int>q;
        q.push(id);
        int l=0;
        vector<int>res;
        set<int>vis;
        vis.insert(id);
        while(!q.empty()){
            int n=q.size();
            if(level==l){
                break;
            }
            while(n--){
                int fro=q.front();q.pop();
                for(int i : fri[fro]){
                    if(!vis.count(i)){
                        q.push(i);
                        vis.insert(i);
                    }
                }

            }
            l++;
        }
        unordered_map<string,int>mp;
        while(!q.empty()){
            for(auto x : watch[q.front()]){
                mp[x]++;
            }
            q.pop();
        }
        vector<pair<int,string>>fre;
        for(auto i : mp){
            fre.push_back({i.second,i.first});
        }
        sort(fre.begin(),fre.end(),[](auto &a,auto &b){
            if(a.first!=b.first) return a.first<b.first;
            else return a.second<b.second;
        });

        vector<string>ans;
        for(auto i : fre){
            ans.push_back(i.second);
        }
        return ans;
    }
};