class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& inter) {
        int n=inter.size();
        sort(inter.begin(),inter.end(),[](auto a,auto b){
            return a[1]<b[1];
        });
     //   vector<vector<int>>temp;
       // temp.push_back(inter[0]);
       int end=inter[0][1],cnt=0;
        for(int i=1;i<n;i++){
           if(inter[i][0]<end){
                cnt++;
           }
           else{
                end=inter[i][1];
           }
        }
        return cnt;

    }
};