class Solution {
public:
bool has( set<vector<int>>&se,int &a,int &b){
    if(se.count({a,b}) || se.count({b,a})) return true;
    return false;
}
    bool isPossible(int n, vector<vector<int>>& edges) {
        vector<int>deg(n+1,0);
        for(auto i : edges){
            deg[i[0]]++;
            deg[i[1]]++;
        }
        vector<int>odd;
        for(int i=1;i<=n;i++){
            if(deg[i]%2!=0){
                odd.push_back(i);
            }
        }
        set<vector<int>>se(edges.begin(),edges.end());
        if(odd.size()==0)return true;
        if(odd.size()>4 )return false;
        if(odd.size()==2){
            int x=odd[0],y=odd[1];
            if(!has(se,x,y)){
                return true;
            }
            for(int i=1;i<=n;i++){
                if(i==x || i==y) continue;
                if(!has(se,x,i) && !has(se,y,i)){
                    return true;
                }
            }
            return false;
        }
        else{
            int w=odd[0],x=odd[1],y=odd[2],z=odd[3];
            if(!has(se,w,x) && !has(se,y,z)) return true;
            if(!has(se,w,y) && !has(se,x,z)) return true;
            if(!has(se,w,z) && !has(se,x,y)) return true;
            return false;

        }
        return false;
        
    }
};