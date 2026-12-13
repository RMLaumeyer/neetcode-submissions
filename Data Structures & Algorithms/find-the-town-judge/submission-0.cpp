class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) 
    {

        vector<int> blame(n+1);

        for (int i = 0; i < trust.size(); i++)
        {

            blame[trust[i][1]]++;

        }

        int maxi = -1;


        for (int i = 1; i <= n; i++)
        {

            if(blame[i] == n-1)
            {
                maxi = i;
            }

        }

        for (int i = 0; i < trust.size(); i++)
        {

            if(trust[i][0] == maxi)
            {
                return -1;
            }
        
        }


        return maxi;




        
    }
};