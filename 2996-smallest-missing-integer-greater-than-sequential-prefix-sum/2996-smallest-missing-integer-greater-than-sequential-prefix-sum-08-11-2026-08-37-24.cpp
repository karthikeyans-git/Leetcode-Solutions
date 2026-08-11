class Solution {
public:
    int missingInteger(vector<int>& nums) {
        int n=nums.size();
        int sum=0,i;
        for( i=0;i<n-1;i++){
            if(nums[i]==nums[i+1]-1)
                sum+=nums[i];
            else 
                break;
            
        }
        sum+=nums[i];
        unordered_set<int> st(nums.begin(),nums.end());
       while(st.count(sum)){
        sum++;
       }
        return sum;

        
    }
};