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
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
TreeNode *create(ListNode* head){
    if(head==NULL) return NULL;
    ListNode *slow=head,*fast=head,*prev=NULL;
    while(fast!=NULL && fast->next!=NULL){
        prev=slow;
        slow=slow->next;
        fast=fast->next->next;
    }
    int mid;
    if(slow) mid=slow->val;
    TreeNode *root=new TreeNode(mid);
    ListNode *next;
    if(slow && prev){
    next=slow->next;
    prev->next=NULL;
    }
    if (head == slow)
    return root;
    root->left=create(head);
    root->right=create(next);
    return root;


}
    TreeNode* sortedListToBST(ListNode* head) {
        if(head==NULL) return NULL;
         TreeNode* root=create(head);
         return root;
        
    }
};