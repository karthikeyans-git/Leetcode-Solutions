class Solution {
public:
    vector<vector<string>> findDuplicate(vector<string>& paths) {
        unordered_map<string,vector<string>>mp;
        int cnt=0;
        for(auto i : paths){
             string path,content,temp;
             stringstream ss(i);
             ss>>path;
             char ch;
             while(ss){
                ss>>ch;
                if(ch=='('){
                    while(ss){
                        ss>>ch;
                        if(ch==')'){
                            mp[content].push_back(path+'/'+temp);
                            cnt++;
                            temp="";
                            content="";
                            break;
                        }
                        content+=ch;
                    }
                }
                else
                temp+=ch;
             }
        }

        vector<vector<string>>res(mp.size()),ans;
        if(mp.size()== cnt) return {};
        int j=0;
        for(auto i : mp){
            if(i.second.size()>=2){
            for(auto x : i.second){
                res[j].push_back(x);
            }
            j++;
            }
        }
        for(auto i : res){
            if(!i.empty())ans.push_back(i);
        }
        return ans;
    }
};