class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& inter) {
        int n=inter.size();
        sort(inter.begin(),inter.end(),[](auto a,auto b){
            if(a[0]!=b[0]){
                return a[0]<b[0];
            }
            return a[1]<b[1];
        });
        // for(int i=0;i<n;i++){
        //     cout<<inter[i][0]<<","<<inter[i][1]<<endl;
        // }
        // cout<<"-----"<<endl;
        vector<vector<int>>temp;
        temp.push_back(inter[0]);
        for(int i=1;i<n;i++){
            vector<int>last=temp[temp.size()-1];
            if(inter[i][0]<last[1]){
                if(inter[i][1]<last[1]){
                    temp.pop_back();
                    temp.push_back(inter[i]);
                }
            }
            else
            temp.push_back(inter[i]);
        }
        // for(int i=0;i<temp.size();i++){
        //     cout<<temp[i][0]<<","<<temp[i][1]<<endl;
        // }
        return inter.size()-temp.size();

    }
};