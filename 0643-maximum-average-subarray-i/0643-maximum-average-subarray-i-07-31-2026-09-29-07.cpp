class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n=nums.size();
        double j=0,avg=INT_MIN,sum=0;
        for(int i=0;i<n;i++){
             sum+=nums[i];
            if(i-j+1==k){
                avg=max(avg,sum/k);
                sum-=nums[j];
                j++;
            }
           
        }
        return avg;
        
    }
};