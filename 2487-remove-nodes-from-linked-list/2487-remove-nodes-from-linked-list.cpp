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
        stack<int>st;
        ListNode *dummy=new ListNode(0);
        ListNode *prev=dummy;
        ListNode *curr=head;
        while(curr!=NULL)
        {
            while(!st.empty()&&curr->val>st.top())
            {
                st.pop();
            }
            st.push(curr->val);
            curr=curr->next;
        }
        vector<int>nums(st.size());
        int i=st.size()-1;
        while(!st.empty())
        {
            nums[i]=st.top();
            st.pop();
            i--;
        }
        curr=head;
        int j=0;
        while(curr!=NULL)
        {
            if(curr->val==nums[j])
            {
                prev->next=curr;
                prev=prev->next;
                j++;
            }
            curr=curr->next;
        }
        prev->next=NULL;
        return dummy->next;
    }
};