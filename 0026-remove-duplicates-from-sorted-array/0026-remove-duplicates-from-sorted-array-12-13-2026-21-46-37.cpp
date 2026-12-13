class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
    map<int,int>mp;
    int i,count=0,j=0;
    for(i=0;i<nums.size();i++)
    {
        mp[nums[i]]++;
    }	
	for(auto it:mp)
    {
        nums[j++]=it.first;
        count++;
    } 
    return count;
    }
};