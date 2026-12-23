class Solution {
public:
    int countSubstrings(string s) {
        
        int i,count1=0,count2=0,start=0,end=0;
        for(i=0;i<s.size();i++)
        {
            count1+=expand(s,i,i);
            count2+=expand(s,i,i+1);
        }
        return count1+count2;
    }
    int expand(string &s,int l,int r)
    {
        int count=0;
        while(l>=0&&r<s.size()&&l<=r)
        {
            if(s[l]==s[r])
            {
                l--;
                r++;
                count++;
            }
            else
            {
                break;
            }
        }
        return count;
    }
};