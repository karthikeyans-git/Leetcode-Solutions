class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& que) {
        int n=arr.size();
        vector<int>pre(n+1,0);
        for(int i=1;i<=n;i++){
            pre[i]=pre[i-1]^arr[i-1];
        }
        vector<int>res;
        for(auto &i : que){
            int last=pre[i[1]+1];
            int fi=pre[i[0]];
            res.push_back(last^fi);
        }
        return res;
    }
};