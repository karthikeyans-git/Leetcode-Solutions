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
    TreeNode *build(int l,int r,ListNode* &head){
        if(l>r) return NULL;
        int mid=(l+r)/2;
        TreeNode *left=build(l,mid-1,head);
        TreeNode *root=new TreeNode(head->val);
        head=head->next;
        root->left=left;
        root->right=build(mid+1,r,head);
        return root;
    }

    TreeNode* sortedListToBST(ListNode* head) {
        if(head==NULL) return NULL;
        int cnt;
        cnt=0;
        ListNode *temp=head;
        while(temp!=NULL) {
            cnt++;
            temp=temp->next;
        }
        TreeNode *root=build(0,cnt-1,head);
        return root;
        
        
    }
};