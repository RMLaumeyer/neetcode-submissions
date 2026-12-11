class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) 
    {

       if(piles.size() == h)
       {  
            int res =  *max_element(piles.begin(), piles.end());
            return res;
       }

       int left = 1;
       int right = *max_element(piles.begin(), piles.end());

       while (left < right)
       {

            int mid = (left + right) / 2;
            int hours = 0;

            for(int i = 0; i < piles.size(); i++)
            {
                hours += (piles[i] + mid - 1) / mid;
            }

            if (hours > h)
            {
                left = mid + 1;
            }              
            else
            {
                right = mid;
            }
            

       }
       return left;
        
    }
};
