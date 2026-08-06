class Trie{
public:
    bool isend;
    Trie *arr[10];
    Trie(){
        isend=false;
        for(int i=0;i<10;i++) arr[i]=NULL;
    }
};
class Solution {
public:
Trie *root=new Trie();
void insert(int num,int mul){
    Trie *curr=root;
    while(mul){
        int ix=num/mul;
        if(curr->arr[ix]==NULL){
            curr->arr[ix]=new Trie();
        }
        curr=curr->arr[ix];
        num=num%mul;
        mul/=10;
    }
    curr->isend=true;
    
}
vector<int>res;
void print(Trie *root,int temp){
    if(root->isend==true){
        res.push_back(temp);
    }
    for(int i=0;i<10;i++){
        if(root->arr[i]!=NULL){
            temp=temp*10+i;
            print(root->arr[i],temp);
            temp/=10;
        }
    }

}
    vector<int> lexicalOrder(int n) {
        int mul=1,mult=10;
        for(int i=1;i<=n;i++){
            if(i/mult!=0){
                mul*=10;
                mult*=10;
            }
            insert(i,mul);
        }
        int temp=0;
        print(root,temp);
        return res;



        
    }
};