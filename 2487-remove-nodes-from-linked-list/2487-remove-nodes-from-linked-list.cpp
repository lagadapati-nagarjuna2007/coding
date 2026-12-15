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
        vector<int>nums;
        ListNode *dummy=new ListNode(0);
        ListNode *prev=dummy;
        ListNode *curr=head;
        while(curr!=NULL)
        {
            while(!nums.empty()&&curr->val>nums.back())
            {
                nums.pop_back();
            }
            nums.push_back(curr->val);
            curr=curr->next;
        }
        int i=0;
        curr=head;
        while(curr!=NULL)
        {
            if(curr->val==nums[i])
            {
                prev->next=curr;
                prev=prev->next;
                i++;
            }
            curr=curr->next;
        }
        prev->next=NULL;
        return dummy->next;
    }
};