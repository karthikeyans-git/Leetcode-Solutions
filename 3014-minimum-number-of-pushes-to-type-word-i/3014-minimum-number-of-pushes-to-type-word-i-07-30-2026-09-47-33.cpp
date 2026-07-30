class Solution {
public:
    int minimumPushes(string word) {
        int n=word.length();
        if(n<=8) return n;
        long long rem=n-8;
        long long ans=8;
        long long i=2;
        while(rem){
            if(rem>=8){
                ans+=8*i;
                rem-=8;
            }
            else{
                ans+=rem*i;
                rem=0;
            }
            i++;
        }
        return ans;
        
    }
};