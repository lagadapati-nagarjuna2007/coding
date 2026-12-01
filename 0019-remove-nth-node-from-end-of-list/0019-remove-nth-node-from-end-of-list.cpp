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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode *slow=head;
        ListNode *fast=head;
        while(n>0&&fast->next!=NULL)
        {
            fast=fast->next;
            n--;
        }
        while(fast!=NULL&&fast->next!=NULL)
        {
            slow=slow->next;
            fast=fast->next;
        }
        if(n>0)
        {
            ListNode *temp=head;
            head=head->next;
            delete temp;
            return head;
        }
        ListNode *temp=slow;
        slow=slow->next;
        temp->next=slow->next;
        slow->next=NULL;
        delete slow;
        return head;
    }
};