class Solution {
public:
    vector<int> lexicalOrder(int n) {
        vector<int>res;
        int num=1;
        for(int i=1;i<=n;i++){
            res.push_back(num);
            if(num*10<=n){
                num=num*10;
            }
            else{
                while(num%10==9 || num+1>n) num/=10;
                num++;
            }
        }
        return res;
    }
};