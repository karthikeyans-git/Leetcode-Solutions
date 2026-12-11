class Solution {
public:
    vector<int> sumZero(int n) {
        vector<int>arr(n);
        int i=0,j=n-1,cnt=1;
        while(i<j){
            arr[i++]=cnt;
            arr[j--]=-cnt;

            cnt++;
        }
        if(n%2==1) arr[n/2]=0;
        return arr;
    }
};