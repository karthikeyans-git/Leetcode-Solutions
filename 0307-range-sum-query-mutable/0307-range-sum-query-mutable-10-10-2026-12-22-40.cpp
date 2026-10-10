class NumArray {
public:
    vector<int>bit,nums;
    int n;
    void display(){
        for(auto i : bit){
            cout<<i<<" ";
        }
        cout<<endl;
    }
    NumArray(vector<int>& num) {
        n=num.size();
        nums.resize(n,0);
        bit.resize(n+1,0);
        for(int i=0;i<n;i++){
            update(i,num[i]);
           
        }
        //display();
    }
    
    void update(int index, int val) {
            int diff=val-nums[index];
            nums[index]=val;
            index+=1;
        while(index <= n){
            bit[index]+=diff;
            index=index+(index & -index);
             
        }
       // display();
    }
    int sumfind(int ix){
        int sum=0;
        while(ix>0){
            sum+=bit[ix];
            ix=ix-(ix & -ix);
        }
        return sum;
    }
    
    int sumRange(int left, int right) {
        int lsum=sumfind(left);
        int rsum=sumfind(right+1);
        return rsum-lsum;
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */