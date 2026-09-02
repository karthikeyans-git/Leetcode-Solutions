class Solution {
public:
    int subarraySum(vector<int>& arr, int k) {
        int n=arr.size();
        map<int,int>mp;
        int max1=0,sum=0;
        mp[0]=1;
        for(int i=0;i<n;i++){
            sum+=arr[i];
           
            if(mp.count(sum-k)){
                max1+=mp[sum-k];
            }

                 mp[sum]++;
        }
        return max1;
        
    }
};