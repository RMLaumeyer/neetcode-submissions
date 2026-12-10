class Solution {
public:
    bool isHappy(int n) 
    {

        unordered_set<int> seen;

        string num = to_string(n);
        int sqsum = 0;

        while(true)
        {

            
            for (int i = 0; i < num.length(); i++)
            {
                sqsum += (num[i] - '0') * (num[i] - '0');
            }

            if(sqsum == 1)
            {
                return true;
            }

            if(seen.count(sqsum) == 1)
            {
                return false;
            }
            seen.insert(sqsum);
            num = to_string(sqsum);
            sqsum = 0;

        }
        
    }
};
