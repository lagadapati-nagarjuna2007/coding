class Solution {
public:
    void sortColors(vector<int>& nums) {
        int i,Zero_count=0,One_count=0,Two_count=0;
        for(i=0;i<nums.size();i++)
        {
            if(nums[i]==0)
            {
                Zero_count++;
            }
            else if(nums[i]==1)
            {
                One_count++;
            }
            else
            {
                Two_count++;
            }
        }
        int j=0;
        while(Zero_count--)
        {
            nums[j]=0;
            j++;
        }
         while(One_count--)
        {
            nums[j]=1;
            j++;
        }
         while(Two_count--)
        {
            nums[j]=2;
            j++;
        }
    }
};