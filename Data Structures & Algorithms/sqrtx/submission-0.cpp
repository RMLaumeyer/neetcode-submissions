class Solution {
public:
    int mySqrt(int x) 
    {
        if(x < 2)
        {

            return x;

        }

        int left = 0;
        int right = x/2;
        

        while(left < right)
        {

            int mid = left + (right - left + 1) / 2;

            long long check = (long long) mid * mid;

            if(check <= x)
            {
                left = mid;
            }
            else if (check > x)
            {
                right = mid - 1;
            }

        }

        return left;
        
    }
};