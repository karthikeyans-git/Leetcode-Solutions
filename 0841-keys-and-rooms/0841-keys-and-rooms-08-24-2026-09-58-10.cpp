class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int V=rooms.size();
        vector<int>indeg(V,0);
        indeg[0]=0;
       queue<int>q;
       q.push(0);
       indeg[0]=1;
        int  cnt=0;
        while(!q.empty()){
            int fro=q.front();
            q.pop();cnt++;
            for(auto chi : rooms[fro]){
                if(indeg[chi]==0){
                    indeg[chi]=1;
                    q.push(chi);
                }
            }
        }
        if(cnt==V) return true;
        return false;
    }
};