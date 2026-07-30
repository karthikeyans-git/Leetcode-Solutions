class trie{
public:
    trie*arr[2]={};
    trie(){
    }
};

class Solution {
public:
    void insert(int num,trie *curr){
        for(int i=31;i>=0;i--){
            int bit=num>>i & 1;
            if(curr->arr[bit]==NULL){
                curr->arr[bit]=new trie();
            }
            curr=curr->arr[bit];
        }

    }

    int check(int num,trie *curr){
        int ans=0;
        for(int i=31;i>=0;i--){
            int bit=!(num>>i & 1);
            if(curr->arr[bit]){
                curr=curr->arr[bit];
                ans=ans|(1<<i);
            }
            else{
                curr=curr->arr[!(bit)];
            }
        }
        return ans;
    }
 int findMaximumXOR(vector<int>& nums) {
        int n=nums.size(),max1=0;
        trie *root=new trie();
        for(int i=0;i<n;i++){
            insert(nums[i],root);
        }
        for(int i=0;i<n;i++){
            max1=max(max1,check(nums[i],root));
        }
        return max1;

        
    }
};