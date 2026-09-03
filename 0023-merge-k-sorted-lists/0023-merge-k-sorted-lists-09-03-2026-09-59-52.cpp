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
    ListNode* sortlist(ListNode* temp, ListNode* head) {
        if (temp == NULL)
            return head;
        ListNode* ans = head;
        while (temp) {
             head = ans; 
            if (temp->val == head->val) {
                ListNode* hnext = head->next;
                ListNode* tnext = temp->next;
                head->next = temp;
                temp->next = hnext;
                head = hnext;
                temp = tnext;
            } else if (head->val < temp->val) {
                while (head && head->next && head->next->val <= temp->val) {
                    head = head->next;
                }
                ListNode* tnext = temp->next;
                ListNode* hnext = head->next;
                head->next = temp;
                temp->next = hnext;
                head = temp;
                temp = tnext;
            } else if (head->val > temp->val) {
                if (head != ans) {
                    head = ans;
                    continue;
                }
                ListNode* tnext = temp->next;
                ListNode* hnext = head->next;
                temp->next = head;
                head = temp;
                ans=head;
                temp = tnext;
            }
        }
        return ans;
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int n = lists.size();
        if (lists.size() == 0)
            return NULL;
        ListNode* head = NULL;
        for (int i = 0; i < n; i++) {
            ListNode* temp = lists[i];
            if (temp == NULL)
                continue;

            if (head == NULL) {
                head = temp;
            } else {
                head = sortlist(temp, head);
            }
        }

        return head;
    }
};