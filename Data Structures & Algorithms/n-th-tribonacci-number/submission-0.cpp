class Solution {
public:
    int tribonacci(int n) 
    {

        if (n == 0)
        {
            return 0;
        }
        else if(n == 1 || n == 2)
        {
            return 1;
        }

        int prev = 0;
        int cur = 1;
        int next = 1;

        for (int i = 2; i < n; i++)
        {
            
            int temp = next;
            next = next + cur + prev;
            int temp2 = cur;
            cur = temp;
            prev = temp2;
        }

        return next;
        
    }
};