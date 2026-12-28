class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
       int count=0,i,max_count=0;
       for(i=0;i<nums.size();i++)
       {
           if(nums[i]==0)
           {
            count=0;
           }
           else
           {
            count++;
            max_count=max(max_count,count);
           }
       } 
       return max_count;
    }
};
        