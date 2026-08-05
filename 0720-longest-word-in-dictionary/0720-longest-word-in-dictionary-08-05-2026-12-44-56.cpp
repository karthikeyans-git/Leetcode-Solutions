class Trie{
public:
    bool isend;
    Trie *arr[26];
    Trie(){
        isend=false;
        for(int i=0;i<26;i++) arr[i]=NULL;
    }
};
class Solution {
public:
Trie *root=new Trie();
    void insert(string s){
        Trie *curr=root;
        for(int i=0;i<s.length();i++){
            if(curr->arr[s[i]-'a']==NULL){
                curr->arr[s[i]-'a']=new Trie();
            }
            curr= curr->arr[s[i]-'a'];
        }curr->isend=true;
    }
    	string res;
    void build(Trie *curr,string temp){
         for(int i=0;i<26;i++){
            if(curr->arr[i]==NULL || curr->arr[i]->isend==false){
                continue;
            }
            else{
                string temp1=temp+char('a'+i);
                if(temp1.length()>res.length()) res=temp1;
                else if(temp1.length()==res.length() && temp1<res) res=temp1;
                build(curr->arr[i],temp1);
            }
         }
    }

    string longestWord(vector<string>& words) {
        for(string s : words){
            insert(s);
        }
        Trie *curr=root;
        build(curr,"");
        return res;
        
    }
};