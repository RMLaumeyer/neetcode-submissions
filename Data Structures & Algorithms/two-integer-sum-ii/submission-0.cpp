class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) 
    {

        int j = numbers.size() - 1;
        int i = 0;

        while(i < j)
        {

            if (numbers[i] + numbers[j] == target)
            {
                vector<int> res = {i +1, j +1};
                return res;
            }
            else if (numbers[i] + numbers[j] > target)
            {
                j--;
            }
            else
            {
                i++;
            }

        }
        
    }
};
