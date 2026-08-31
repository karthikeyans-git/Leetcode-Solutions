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
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
       if(!head->next->next) return {-1,-1};
       vector<int>dis;
       ListNode *temp=head->next;int preval=head->val,i=2;
       while(temp->next){
          if(preval<temp->val&&temp->next->val<temp->val){
                dis.push_back(i);
          }
          else if(preval>temp->val&&temp->next->val>temp->val){
            dis.push_back(i);
          }
          i++;
          preval=temp->val;
          temp=temp->next;
       }
       for(int i : dis) cout<<i<<" ";


       int n=dis.size();
       if(n<=1) return{-1,-1};
       int min1=INT_MAX;
        for(int i=1;i<n;i++){
        if(dis[i]-dis[i-1]<min1){
            min1=min(min1,dis[i]-dis[i-1]);
        }
        }
       return {min1,dis[n-1]-dis[0]};
    

        
    }
};