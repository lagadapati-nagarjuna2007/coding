class Solution {
public:
    int totalFruit(vector<int>& fruits) {
       unordered_map<int,int>mp;
       int l=0,r,max_sum=0;
       for(r=0;r<fruits.size();r++)
       {
            mp[fruits[r]]++;
            while(mp.size()>2)
            {
                mp[fruits[l]]--;
                if(mp[fruits[l]]==0)
                {
                    mp.erase(fruits[l]);
                }
                l++;
            }
            max_sum=max(max_sum,r-l+1);
             
       } 
       return max_sum;
    }
};