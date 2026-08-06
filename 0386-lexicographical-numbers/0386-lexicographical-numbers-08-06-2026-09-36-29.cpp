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
void insert(string num){
    Trie *curr=root;
    for(int i=0;i<num.length();i++){
        if(curr->arr[num[i]-'0']==NULL){
            curr->arr[num[i]-'0']=new Trie();
        }
        curr=curr->arr[num[i]-'0'];
    }
    curr->isend=true;
}
vector<int>res;
void print(Trie *root,string temp){
    if(root->isend==true)
      res.push_back(stoi(temp));
    for(int i=0;i<10;i++){
        if(root->arr[i]!=NULL){
            temp+=char(i+'0');
            print(root->arr[i],temp);
            temp.pop_back();
        }
    }


}
    vector<int> lexicalOrder(int n) {
        for(int i=1;i<=n;i++){
            insert(to_string(i));
        }
        string temp="";
        print(root,temp);
        return res;




        
    }
};