class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>mp;
        int i,l=0,r=nums.size()-1;
        int j,k;
        for(i=0;i<nums.size();i++)
        {
            mp[nums[i]]=i;
        }
        for(i=0;i<nums.size();i++)
        {
            if(mp.find(target-nums[i])!=mp.end()&& i!=mp[target-nums[i]])
            {
               break;
            }
        }
        return {i,mp[target-nums[i]]};
    }
};