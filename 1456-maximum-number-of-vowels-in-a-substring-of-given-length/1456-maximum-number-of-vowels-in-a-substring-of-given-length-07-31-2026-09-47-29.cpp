class Solution {
public:
 bool check(char ch){
     if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u') return true;
     return false;
 }
    int maxVowels(string s, int k) {
        int n=s.length();
        int count=0,ans=0;
        int j=0;
        for(int i=0;i<n;i++){
            if(check(s[i])){
                count++;
            }
            if(i-j+1==k){
                ans=max(ans,count);
                if(check(s[j])) count--;
                j++;
            }
        }
        return ans;
        
    }
};