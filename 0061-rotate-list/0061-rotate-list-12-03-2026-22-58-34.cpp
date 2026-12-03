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
    ListNode* rotateRight(ListNode* head, int k) {
        ListNode *temp=head;
        ListNode *curr=head;
        if(head==NULL||head->next==NULL||k==0)
        return head;
        int count=1;
        while(temp->next!=NULL)
        {
            temp=temp->next;
            count++;
        }
        k = k % count;
        if(k == 0) 
        return head;
        temp->next=head;
        int m=count-k;
        for(int i=1;i<m;i++)
        {
            curr=curr->next;
        }
        ListNode *newnode=curr->next;
        curr->next=NULL;
        return newnode;
    }
};