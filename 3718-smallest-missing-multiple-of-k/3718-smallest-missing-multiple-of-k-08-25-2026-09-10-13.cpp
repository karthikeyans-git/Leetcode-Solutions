class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
        vector<bool>fre(101,0);
        for(int x : nums){
            fre[x]=1;
        }
        int i=k;
        while(1){
            if( i>100 ||!fre[i]) return i;
            i+=k;
        }
        return k;

        
    }
};