/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        ListNode *slow=head,*fast=head,*temp=head;
        if(!head || !head->next) return NULL;
        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
            if(slow==fast){
                //there is euqi distance between head to begin of loop and slow to begin node
               while(temp!=slow){
                temp=temp->next;
                slow=slow->next;
               }
               return temp;
            }
        }

        return NULL;

        
    }
};