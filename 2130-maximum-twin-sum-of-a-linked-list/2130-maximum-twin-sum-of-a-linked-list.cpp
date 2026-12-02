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
    int pairSum(ListNode* head) {
        if(head==NULL)
        return NULL;
        ListNode *head1=head;
        ListNode *slow=head;
        ListNode *fast=head;
        int max_sum=0;
        while(fast!=NULL&&fast->next!=NULL)
        {
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode *temp=slow->next;
        ListNode *curr=slow->next;
        ListNode *prev=slow;
        while(temp!=NULL)
        {
            temp=temp->next;
            curr->next=prev;
            prev=curr;
            curr=temp;
        }
        slow->next=NULL;
        slow=prev;
        ListNode *head2=slow;
        while(head2!=NULL)
        {
            max_sum=max(max_sum,head1->val+head2->val);
            head1=head1->next;
            head2=head2->next;
        }
        return max_sum;
    }
};