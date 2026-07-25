class Solution {
public:
int lowerbound(vector<int>res,int x){
    int n=res.size();
    
    int low=0,high=n;
    while(low<high){
        int mid=(low+high)/2;
        if(res[mid]<x){
            low=mid+1;
        }
        else{
            high=mid;
        }
    }
    return low;

}
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<int>res;
        for(int i : nums){
            int low=lowerbound(res,i);
            if(low==res.size()){
                res.push_back(i);
            }
            else{
                res[low]=i;
            }
        }
        return res.size();
        
    }
};