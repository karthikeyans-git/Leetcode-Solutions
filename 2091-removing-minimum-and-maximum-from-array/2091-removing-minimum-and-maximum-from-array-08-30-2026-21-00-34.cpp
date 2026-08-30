class Solution {
public:
    int minimumDeletions(vector<int>& nums) {
        int mine=min_element(nums.begin(),nums.end())-nums.begin();
        int maxe=max_element(nums.begin(),nums.end())-nums.begin();
        int n=nums.size();
        int mid=n/2;
        int c1=0,c2=0,c3=0;
        c1+=max(mine,maxe)+1;
        c2+=n-min(mine,maxe);
        if(abs(mine-0) < abs(n-mine)){
            c3+=mine+1;
        }
        else{
            c3+=n-mine;
        }
        if(abs(maxe-0) < abs(n-maxe)){
            c3+=maxe+1;
        }
        else{
            c3+=n-maxe;
        }
        
        return min({c1,c2,c3});
        
    }
};