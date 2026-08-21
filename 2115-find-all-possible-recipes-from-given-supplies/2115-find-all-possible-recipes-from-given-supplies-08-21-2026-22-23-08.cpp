class Solution {
public:
    vector<string> findAllRecipes(vector<string>& rec, vector<vector<string>>& ing, vector<string>& sup) {
        int r=rec.size(),in=ing.size(),s=sup.size();
        set<string>recip(rec.begin(),rec.end());
        set<string>suppl(sup.begin(),sup.end());

        map<string,vector<string>>mp;
        map<string,int>indeg;

       for(int i=0;i<r;i++){
        string recp=rec[i];
            for( int j=0;j<ing[i].size();j++){
                mp[ing[i][j]].push_back(recp);
                indeg[recp]++;
                if(indeg.count(ing[i][j])==0)
                indeg[ing[i][j]]=0;
            }
                 
       }
        queue<string>q;
        for(auto i : sup){
                q.push(i);
        }
        vector<string>res;

        while(!q.empty()){
            string  fro=q.front();q.pop();
            if(recip.count(fro)){
                res.push_back(fro);
            }
            for(auto child : mp[fro]){
                indeg[child]--;
                if(indeg[child]==0){
                    q.push(child);
                }
            }


        }

        return res;

        
    }
};