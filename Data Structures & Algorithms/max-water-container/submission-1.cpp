class Solution {
public:
    int maxArea(vector<int>& heights) 
    {

        int left = 0;
        int right = heights.size() -1;
        int maxv = 0;
        int curvol = 0;

        while(left < right)
        {
            
            curvol = min(heights[left], heights[right]) * (right - left);
            maxv = max(curvol, maxv);
            if(heights[left] < heights[right])
            {
                left++;
            }
            else
            {
                right--;
            }
        }

        return maxv;

        
    }
};
