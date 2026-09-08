class Solution {
public:
vector<vector<int>>res;
void sub(vector<int>& nums, vector<int>&temp,vector<int>&vis,int start){
    res.push_back(temp);
    for(int i=start;i<nums.size();i++){
        if(!vis[i]){
            temp.push_back(nums[i]);
            vis[i]=1;
            sub(nums,temp,vis,i+1);
            temp.pop_back();
            vis[i]=0;
        }

    }

}
    vector<vector<int>> subsets(vector<int>& nums) {
        int n=nums.size();
        vector<int>temp;
        vector<int>vis(n,0);
        sub(nums,temp,vis,0);
        return res;
        
    }
};