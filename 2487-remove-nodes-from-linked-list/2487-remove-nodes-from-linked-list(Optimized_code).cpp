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
    ListNode* removeNodes(ListNode* head) {
        if(head==NULL||head->next==NULL)
        return head;
       ListNode *dummy=new ListNode(0);
       ListNode *temp=head->next;
       ListNode *curr=head->next;
       ListNode *prev=head;
       while(temp!=NULL)
       {
        temp=temp->next;
        curr->next=prev;
        prev=curr;
        curr=temp;
       }
       head->next=NULL;
       temp=prev->next;
       dummy->next=prev;
       while(temp!=NULL)
       {
        if(temp->val<prev->val)
        {
            prev->next=temp->next;
        }
        else
        {
            prev=prev->next;
        }
        temp=temp->next;
       }
       temp=dummy->next->next;
       curr=dummy->next->next;
       prev=dummy->next;
     while(temp!=NULL)
     {
        temp=temp->next;
        curr->next=prev;
        prev=curr;
        curr=temp;
     }
     dummy->next->next=NULL;
     dummy->next=prev;
     return dummy->next;
    }
};
