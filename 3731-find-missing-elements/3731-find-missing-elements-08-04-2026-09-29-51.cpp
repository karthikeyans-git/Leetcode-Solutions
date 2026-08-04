class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int n=nums.size();
        int max1=*max_element(nums.begin(),nums.end());
        vector<int>fre(max1+1,0),res;
        for(int i=0;i<nums.size();i++){
            fre[nums[i]]=1;
        }
        int low=-1;
        for(int i=0;i<=max1;i++){
            if(fre[i]!=0 && low==-1){
                low=i;
            }
            else if(fre[i]==0 && low!=-1){
                res.push_back(i);
            }
        }
        return res;

        
        
    }
};