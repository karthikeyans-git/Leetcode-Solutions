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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode *j1=list1,*j2=list1;
        a-=1;b+=1;
        while(a || b){
            if(a && j1){
                j1=j1->next;
                a--;
            }
            if(b && j2){
                j2=j2->next;
                b--;
            }
        }
        j1->next=list2;
        while(list2->next) list2=list2->next;
        list2->next=j2;

        return list1;

        
    }
};