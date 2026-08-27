class Solution {
public:
    int maxProduct(vector<string>& words) {
        int n=words.size();
        vector<int>bitm(n);
        for(int i=0;i<n;i++){
            for(char ch : words[i]){
                bitm[i]|=1<<(ch-'a');
            }
        }
        long maxx=0;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if((bitm[i] &bitm[j]) ==0){
                    maxx=max(maxx,(long)words[i].size() * (long)words[j].size());
                }
            }
        }
        return maxx;
        
    }
};