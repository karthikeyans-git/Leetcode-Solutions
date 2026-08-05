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
                temp=temp+char('a'+i);
                if(temp.length()>res.length()) res=temp;
                else if(temp.length()==res.length() && temp<res) res=temp;
                build(curr->arr[i],temp);
                temp.pop_back();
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