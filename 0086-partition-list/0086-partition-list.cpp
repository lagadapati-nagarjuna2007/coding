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
    ListNode* partition(ListNode* head, int x) {
        if(head==NULL||head->next==NULL)
        return head;
       ListNode *curr=head;
       ListNode *dummy1=new ListNode(0);
       ListNode *prev1=dummy1;
       ListNode *dummy2=new ListNode(0);
       ListNode *prev2=dummy2;
       while(curr!=NULL)
       {
          if(curr->val<x)
          {
            prev1->next=curr;
            prev1=prev1->next;
          }
          else
          {
            prev2->next=curr;
            prev2=prev2->next;
          }
          curr=curr->next;
       }
       prev2->next=NULL;
       prev1->next=dummy2->next;
       return dummy1->next;
    }
};
