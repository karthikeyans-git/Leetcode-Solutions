class NumArray {
public:
vector<int>seg;
int n;
void build(int i,int low,int high,vector<int>& nums){
    if(low==high){
        seg[i]=nums[high];
        return;
    }
    int mid=(low+high)/2;
    build(2*i+1,low,mid,nums);
    build(2*i+2,mid+1,high,nums);
    seg[i]=seg[2*i+1]+seg[2*i+2];
}
    NumArray(vector<int>& nums) {
         n=nums.size();
        seg.resize(4*n);
        build(0,0,n-1,nums);   
    }

    void updateRec(int index, int val,int i,int low,int high){
        if(low==high){
            seg[i]=val;
            return;
        }
        int mid=(low+high)/2;
        if(index<=mid){
            updateRec(index,val,2*i+1,low,mid);
        }
        else{
            updateRec(index,val,2*i+2,mid+1,high);
        }
        seg[i]=seg[2*i+1]+seg[2*i+2];
    }
    void update(int index, int val) {
        updateRec(index,val,0,0,n-1);
    }

    int rangesum(int i,int low,int high,int l,int r){
        if(high<l || low>r) return 0;
        if(high<=r && low>=l) return seg[i];
        int mid=(low+high)/2;
        int left=rangesum(2*i+1,low,mid,l,r);
        int right=rangesum(2*i+2,mid+1,high,l,r);
        return left+right;
    }
    
    int sumRange(int left, int right) {
        return rangesum(0,0,n-1,left,right);
        
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */