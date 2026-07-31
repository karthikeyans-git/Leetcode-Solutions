class Solution {
public:
    int minimumPushes(string word) {
        unordered_map<char,int>mp;
        for(char ch : word){
            mp[ch]++;
        }
       vector<int>fre;
       for(auto j=mp.begin();j!=mp.end();j++){
        fre.push_back(j->second);
       }
       sort(fre.rbegin(),fre.rend());
       int cost=0,j=1;
       for(int i=0;i<fre.size();i++){
            if(i!=0 && i%8==0){
                j++;
            }
            cost+=fre[i]*j;
       }
       return cost;

        
    }
};