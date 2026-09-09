/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        if(head==NULL  || head->next==NULL) return head;
        ListNode *temp=head,*prev=NULL,*dh=head->next;
        while(temp && temp->next){
            ListNode* conn=temp->next->next;
            temp->next->next=temp;
            if(prev==NULL){
                temp->next=conn;
            }
            else{
                prev->next=temp->next;
                temp->next=conn;
            }
            prev=temp;
            temp=conn;
        }
        return dh;
        
        
    }
};