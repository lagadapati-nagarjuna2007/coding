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
        vector<ListNode*>nums;
        ListNode *dummy=new ListNode(0);
        ListNode *prev=dummy;
        ListNode *curr=head;
        while(curr!=NULL)
        {
            while(!nums.empty()&&curr->val>nums.back()->val)
            {
                nums.pop_back();
            }
            nums.push_back(curr);
            curr=curr->next;
        }
        int i=0;
        while(i<nums.size())
        {
            prev->next=nums[i];
            prev=prev->next;
            i++;
        }      
        prev->next=NULL;
        return dummy->next;
    }
};