class Solution {
public:
    int maximumLengthSubstring(string s) {
        int n=s.length();
        int arr[26]={0};
        int j=0;
        int max1=0;
        for(int i=0;i<n;i++){
            arr[s[i]-'a']++;
            while(arr[s[i]-'a']>2){
                arr[s[j]-'a']--;
                j++;
            }
            max1=max(max1,i-j+1);

        }

        return max1;

        
    }
};