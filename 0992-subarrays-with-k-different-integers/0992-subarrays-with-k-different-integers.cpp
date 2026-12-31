class Solution {
public:
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return Atmost(nums,k)-Atmost(nums,k-1);
    }
    int Atmost(vector<int>& nums, int k)
    {
      unordered_map<int,int>mp;
      int r,l=0,count=0;
      for(r=0;r<nums.size();r++)
      {
        mp[nums[r]]++;
        while(mp.size()>k)
        {
            mp[nums[l]]--;
            if(mp[nums[l]]==0)
            {
                mp.erase(nums[l]);
            }
            l++;
        }
        count+=r-l+1;
      }
      return count;
    }
};