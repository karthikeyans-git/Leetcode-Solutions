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
         for(int i=0;i<k;i++)
         if(check(s[i])){
                count++;
            }
            ans=count;

        for(int i=k;i<n;i++){
           
                if(check(s[j])) count--;
                j++;
            if(check(s[i])){
                count++;
            }
             ans=max(ans,count);
                
        }
        return ans;
        
    }
};