class Solution {
public:
    int maxArea(vector<int>& height) {
        int l=0,r=height.size()-1,max_area=0;
        while(l<r)
        {
            int h=min(height[l],height[r]);
            int width=r-l;
            int area=h*width;
            max_area=max(max_area,area);
            if(height[l]<height[r])
            {
                l++;
            }
            else
            {
                r--;
            }
        } 
        return max_area;     
    }
};