/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        map<Node*,Node*>mp;
        Node *temp=head,*temp1=head,*orghead=NULL;
        
        while(temp!=NULL){
            mp[temp]=new Node(temp->val);
             if(orghead==NULL) orghead=mp[temp];
            temp=temp->next;
        }

        while(temp1!=NULL){
           if(temp1->next){
            mp[temp1]->next=mp[temp1->next];
           }
           temp1=temp1->next;
        }

        temp1=head;

        while(temp1!=NULL){
            if(temp1->random){
                mp[temp1]->random=mp[temp1->random];
            }
            temp1=temp1->next;
        }
        return orghead;



        
    }
};