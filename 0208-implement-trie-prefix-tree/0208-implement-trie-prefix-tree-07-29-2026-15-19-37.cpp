class Trie {
public:
    bool isend;
    Trie *arr[26];
    Trie() {
        this->isend=false;
        for(int i=0;i<26;i++) arr[i]=NULL;
    }

    void insert(string word) {
        Trie *curr=this;
        int n=word.length();
        for(int i=0;i<n;i++){
            char c=word[i];
            if(!curr->arr[c-'a']){
                curr->arr[c-'a']=new Trie();
            }
            curr=curr->arr[c-'a'];
            if(i==n-1){
                curr->isend=true;
            }
        } 
    }
    
    bool search(string word) {
          Trie *curr=this;
        int n=word.length();
        for(int i=0;i<n;i++){
            char c=word[i];
            if(!curr->arr[c-'a']){
                return false;
            }
            curr=curr->arr[c-'a'];
        } 
        return curr->isend;
    }
        

    
    bool startsWith(string prefix) {
         Trie *curr=this;
        int n=prefix.length();
        for(int i=0;i<n;i++){
            char c=prefix[i];
            if(!curr->arr[c-'a']){
                return false;
            }
            curr=curr->arr[c-'a'];
        } 
        return true;
        
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */