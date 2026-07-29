/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* prev;
    Node* next;
    Node* child;
};
*/

class Solution {
public:
    Node* flat(Node* head){
        if(head==NULL) return NULL;
        if(head->next==NULL && head->child==NULL) return head;
       if(head->child==NULL){
         return flat(head->next);
       }
       Node *con=head->next;
       head->next=head->child;
       head->child->prev=head;
       head->child=NULL;
       Node *tail=flat(head->next);
       tail->next=con;
       if(con) {
        con->prev=tail;
        Node *la=flat(con);
        if(la!=NULL) return la;
        else return tail;
       }
       return tail;


    }
    Node* flatten(Node* head) {
        if(head==NULL) return NULL;
         flat(head);
        return head;
        
        
    }
};