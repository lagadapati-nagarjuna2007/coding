class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int r,l=0,min_sum=INT_MAX,sum=0;
        for(r=0;r<nums.size();r++)
        {
            sum+=nums[r];
            while(sum>=target)
            {
                sum-=nums[l];
                min_sum=min(min_sum,r-l+1);
                l++;
            }
        }
        if(min_sum==INT_MAX)
        return 0;
        else
        return min_sum;
    }
};