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
        int max_sum=0;
        vector<int>nums;
        ListNode *temp=head;
        while(temp!=NULL)
        {
            nums.push_back(temp->val);
            temp=temp->next;
        }
        int l=0,r=nums.size()-1;
        while(l<r)
        {
            max_sum=max(max_sum,nums[l]+nums[r]);
            l++;
            r--;
        }
        return max_sum;
    }
};
