class Node{
public:
    int val;
    Node *next;
    Node *prev;
    Node(int val){
        this->val=val;
        this->next=NULL;
        this->prev=NULL;
    }
};
class LRUCache {
public:
    map<int,pair<int,Node*>>mp;
    Node *head,*tail;
    int cap;
    LRUCache(int capacity) {
        this-> cap=capacity;
        head=NULL;
        tail=NULL;
    }
    
    int get(int key) {
        if(mp.count(key)){
            Node *mov=mp[key].second;
            if(mov==head && mov==tail){
                 return mp[key].first;
            }
            if(mov==head){
                head=head->next;
                head->prev=NULL;
            }
            else if(mov==tail){
                tail=tail->prev;
                 tail->next=NULL;
            }
            else{
            mov->prev->next=mov->next;
            mov->next->prev=mov->prev;
            }
            tail->next=mov;
            mov->prev=tail;
            tail=mov;
            return mp[key].first;
        }
        else return -1;
        
    }
    
    void put(int key, int value) {
        Node *putnode;
        if(mp.count(key)){
            Node *rem=mp[key].second;
            putnode=rem;
            if(rem==head && rem==tail){
                mp[key]={value,rem};
                 return;
            }
            
            if(rem==head){
                 head=head->next;
                 head->prev=NULL;
            }
            else if(rem==tail){
                tail=tail->prev;
                tail->next=NULL;
            }
            else{
             rem->prev->next=rem->next;
             rem->next->prev=rem->prev;
            }
            tail->next=rem;
            rem->prev=tail;
            rem->next=NULL;
            tail=rem;
        }
        else{
            Node* newnode=new Node(key);
            if(tail!=NULL){
            tail->next=newnode;
            newnode->prev=tail;
            }
            tail=newnode;
            putnode=newnode;
        }
        if(mp.size()==0){
            head=putnode;
            tail=head;
        }
        mp[key]={value,putnode};

        if(mp.size()>cap){
            int x=head->val;
            mp.erase(x);
            head=head->next;
             head->prev=NULL;
        }  
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */