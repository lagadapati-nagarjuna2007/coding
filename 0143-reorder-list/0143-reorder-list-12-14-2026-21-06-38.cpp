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
    void reorderList(ListNode* head) {
        if(head == NULL || head->next == NULL)
        return;
        ListNode *slow=head;
        ListNode *fast=head;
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
        ListNode *head2=prev;
        slow->next=NULL;
        ListNode *head1=head;
        ListNode *curr1=head1;
        ListNode *curr2=head2;
        while(head2!=NULL&&head2->next!=NULL)
        {
            head1=head1->next;
            curr1->next=head2;
            head2=head2->next;
            curr2->next=head1;
            curr1=head1;
            curr2=head2;
        }

    }
};