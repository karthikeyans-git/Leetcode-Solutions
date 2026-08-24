class Solution {
public:
 map<int,int>mp;
 set<int> prime(int n){
    set<int>se;
    int f=0;
    while(n%2==0){
        if(f==0){
            se.insert(2);
            f=1;
        }
        n/=2;
    }
    for(int i=3;i*i<=n;i+=2){
        int fl=0;
        while(n%i==0){
            if(fl==0){
                se.insert(i);
                fl=1;
            }
            n/=i;
        }
    }
    if(n>2){
        if(se.count(n)==0){
            se.insert(n);
        }
    }
    return se;
 }
    int longestSubarray(vector<int>& nums, int k) {
        int siz=nums.size(),l=0,max1=0;
        for(int i=0;i<siz;i++){
            set<int> te=prime(nums[i]);
            for(auto y : te){
                  mp[y]++;
             }
            while(l<siz && mp.size()>k){
                 set<int>temp=prime(nums[l]);
                for(int x : temp){
                    mp[x]--;
                    if(mp[x]==0){
                        mp.erase(x);
                    }
                }
                l++;
            }
            max1=max(max1,i-l+1);
        }
        return max1;

       

        
    }
};