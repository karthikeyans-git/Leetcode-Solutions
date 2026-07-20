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
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        ListNode *temp=head;
        if(!head || !head->next) return head;
        while( temp!=NULL && temp->next!=NULL ){
            int gc=gcd(temp->val,temp->next->val);
            ListNode *newnode=new ListNode(gc);
            newnode->next=temp->next;  
            temp->next=newnode;
            temp=temp->next->next;         
        }

        return head;
        
    }
};