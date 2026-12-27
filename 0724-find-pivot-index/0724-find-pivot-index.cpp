class Solution {
public:
    int pivotIndex(vector<int>& nums) {
       int total_sum=0,i,right_sum=0,left_sum=0;
       for(i=0;i<nums.size();i++)
       {
        total_sum+=nums[i];
       } 
       for(i=0;i<nums.size();i++)
        {
            right_sum=total_sum-left_sum-nums[i];
            if(left_sum==right_sum)
            {
                return i;
            }
            else
            {
                left_sum+=nums[i];
            }
        }
        return -1;
    }
};