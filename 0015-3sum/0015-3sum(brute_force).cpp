class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
       set<vector<int>>st;
       sort(nums.begin(),nums.end());
       int i,j,k;
        for(i=0;i<nums.size()-2;i++)
        {
            j=i+1,k=nums.size()-1;
            while(j<k)
            {
            if(nums[i]+nums[j]+nums[k]==0)
            {
                st.insert({nums[i],nums[j],nums[k]});
                j++;
            }
            else if(nums[i]+nums[j]+nums[k]<0)
            {
                j++;
            }
            else
            {
                k--;
            }
          }}
       return vector<vector<int>>(st.begin(),st.end());
}
};
