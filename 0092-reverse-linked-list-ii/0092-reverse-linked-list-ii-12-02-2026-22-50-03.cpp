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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if(left==right)
        return head;
        ListNode *dummy=new ListNode(0);
        dummy->next=head;
        ListNode *prev_left=dummy;
        for(int i=1;i<left;i++)
        {
        prev_left=prev_left->next;
        }
        ListNode *temp=prev_left->next->next;
        ListNode *curr=prev_left->next->next;
        ListNode *prev=prev_left->next;
        for(int i=0;i<right-left;i++)
        {
            temp=temp->next;
            curr->next=prev;
            prev=curr;
            curr=temp;
        }
        ListNode *left_node=prev_left->next;
        left_node->next=curr;
        prev_left->next=prev;
        return dummy->next;
    }
};