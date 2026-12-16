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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode *curr1=l1;
        ListNode *curr2=l2;
        ListNode *dummy=new ListNode(0);
        ListNode *temp=dummy;
        int carry=0,sum,result=0;
        while(curr1!=NULL||curr2!=NULL||carry>0)
        {
            sum=carry;
            if(curr1!=NULL)
            {
            sum=sum+curr1->val;
            curr1=curr1->next;
            }
            if(curr2!=NULL)
            {
                sum=sum+curr2->val;
                curr2=curr2->next;
            }
            result=sum%10;
            carry=sum/10;
            temp->next=new ListNode(result);
            temp=temp->next;
        }
        temp->next=NULL;
        return dummy->next;
    }
};