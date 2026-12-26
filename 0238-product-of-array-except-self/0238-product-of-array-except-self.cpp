class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
       vector<int>ans(nums.size());
       ans[0]=1;
       int i,k=1,j;
       for(i=1;i<nums.size();i++)
       {
        ans[i]=nums[i-1]*ans[i-1];
       } 
       for(j=nums.size()-1;j>=0;j--)
       {
        ans[j]=k*ans[j];
        k=k*nums[j];
       }
       return ans;
    }
};