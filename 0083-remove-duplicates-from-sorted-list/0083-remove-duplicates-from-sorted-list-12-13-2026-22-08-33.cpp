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
    ListNode* deleteDuplicates(ListNode* head) {
        if(head==NULL||head->next==NULL)
        return head;
        ListNode *list1=head;
        ListNode *list2=head->next;
        ListNode *dummy=new ListNode(0);
        ListNode *curr=dummy;
        while(list2!=NULL)
        {
           if(list1->val!=list2->val)
           {
            curr->next=list1;
            curr=curr->next;
           } 
           list1=list1->next;
           list2=list2->next;
        }
        if(list1!=NULL)
        {
            curr->next=list1;
        }
        return dummy->next;

    }
};