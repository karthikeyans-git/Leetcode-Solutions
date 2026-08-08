class Solution {
public:
    int change(int sum, vector<int>& arr){
        int n=arr.size();
        vector<vector<long long >>dp(n+1,vector<long long>(sum+1,0));
	for(int i=0;i<=n;i++){
		dp[i][0]=1;
	}
	
	for(int i=1;i<=n;i++){
		for(int j=1;j<=sum;j++){
           
			 if(arr[i-1]<=j){
                 if (dp[i-1][j] > INT_MAX - dp[i][j-arr[i-1]])
            dp[i][j] = INT_MAX;
            else 
				dp[i][j]=(dp[i-1][j]+dp[i][j-arr[i-1]]);
			}
			else{
				dp[i][j]=dp[i-1][j];
			}
		}
	}
	return dp[n][sum];

        
    }
};