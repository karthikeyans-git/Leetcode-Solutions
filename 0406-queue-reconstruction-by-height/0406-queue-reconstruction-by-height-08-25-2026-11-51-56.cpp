class Solution {
public:
    vector<vector<int>> reconstructQueue(vector<vector<int>>& people) {
        sort(people.begin(),people.end(),[](auto a,auto b){
            if(a[0]!=b[0]){
                return a[0]>b[0];
            }
            else{
                return a[1]<b[1];
            }
        });
        vector<vector<int>>ans;
        for(auto i : people){
            ans.insert(ans.begin()+i[1],i);
        }
        return ans;

        
    }
};