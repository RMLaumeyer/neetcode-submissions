class Solution {
public:
    int maxProfit(vector<int>& prices) 
    {

        int j = 0;
        int maxprof = 0;

        for( int i = 0; i < prices.size(); i++)
        {

            if (prices[i] < prices[j])
            {
                j = i;
            }
            else
            {
                maxprof = max(maxprof, prices[i] - prices[j]);
            }

        }

        return maxprof;

    }
};
