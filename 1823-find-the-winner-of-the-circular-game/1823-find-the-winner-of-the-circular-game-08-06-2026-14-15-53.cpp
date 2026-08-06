class Solution {
public:
    void rec(queue<int>&q,int count,int k){
        if(q.size()==1) return;
        if(count==k-1){
            q.pop();
            count=0;
        }
        q.push(q.front());
        q.pop();
        rec(q ,count+1,k);

    }
    int findTheWinner(int n, int k) {
        if(k==1) return n;
        queue<int>q;
        for(int i=1;i<=n;i++){
            q.push(i);
        }
        rec(q,0,k);
        return q.front();
    }
};