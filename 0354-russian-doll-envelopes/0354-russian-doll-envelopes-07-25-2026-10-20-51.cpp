class Solution {
public:
    int maxEnvelopes(vector<vector<int>>& env){
        int n=env.size();
        sort(env.begin(),env.end(),[](vector<int>& a, vector<int>& b){
            if(a[0]==b[0]){
                return a[1]>b[1];
            }
            return a[0]<b[0];
        });
        vector<int>res;
        for(auto i : env){
            int low=lower_bound(res.begin(),res.end(),i[1])-res.begin();
            if(res.size()==low){
                res.push_back(i[1]);
            }
            else{
                res[low]=i[1];
            }
        }

        return res.size();
        
    }
};