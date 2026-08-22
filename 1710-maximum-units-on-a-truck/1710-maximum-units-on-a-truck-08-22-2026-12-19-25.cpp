class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int trucksize) {
        sort(boxTypes.begin(),boxTypes.end(),[](auto  &a,auto &b){
            if(a[1]>b[1]) return true;
            // if(a[1]==b[1]){
            //     if(a[0]>b[0]) return true;
            //     return false;
            // }
            return false;
        });
        int sum=0,i=0;
        while(i<boxTypes.size()&&trucksize!=0){
            int box=boxTypes[i][0],unit=boxTypes[i][1];
            if(trucksize>=box){
                sum+=(box*unit);
                trucksize-=box;
            
            }
            else{
                sum+=(trucksize*unit);
                trucksize=0;
            }
            i++;
        }
        return sum;

        
    }
};