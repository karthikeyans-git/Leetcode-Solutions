class Solution {
    int atleast(vector<int>& nums, int k){
        int n=nums.size(),l=0,ans=0,res=0;
       unordered_map<int,int>m;
       int dis=0;
       vector<int>freq(20001,0);
        for(int i=0;i<n;i++)
        {  if(freq[nums[i]]==0)
                 dis++;
            freq[nums[i]]++;
        //   m[nums[i]]++;
          while(dis>k){
            //   m[nums[l]]--;
            freq[nums[l]]--;
              if ( freq[nums[l]] == 0)
                  dis--;
              l++;
          }
          ans+=i-l+1;

        }
        return ans;

    }
public:
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return atleast(nums,k)-atleast(nums,k-1);
        
    }
};