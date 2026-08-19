class Solution {
public:
    int dfs(vector<vector<int>>&temp,vector<int>&dp,int i,vector<int>& sortedstart){
        if(i>=temp.size()) return 0;
        if(dp[i]!=-1) return dp[i];

        int next=lower_bound(sortedstart.begin(),sortedstart.end(),temp[i][1])-sortedstart.begin();

        dp[i]=max(
            dfs(temp,dp,i+1,sortedstart),temp[i][2]+dfs(temp,dp,next,sortedstart)
        );
        return dp[i];

    }
    int jobScheduling(vector<int>& start, vector<int>& end, vector<int>& profit) {
        int n=start.size();
        vector<vector<int>>temp;
        for(int i=0;i<start.size();i++){
            temp.push_back({start[i],end[i],profit[i]});
        }
        vector<int> sortedstart;
        sort(temp.begin(),temp.end());
        for(auto &job : temp)
            sortedstart.push_back(job[0]);

        vector<int>dp(n+1,-1);
        int ans=dfs(temp,dp,0,sortedstart);
        return ans;
    }
};