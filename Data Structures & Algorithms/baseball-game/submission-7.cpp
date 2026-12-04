class Solution {
public:
    int calPoints(vector<string>& operations) 
    {

        stack<int> keeper;

        for (int i = 0; i < operations.size(); i++)
        {
            if (operations[i] == "+")
            {
                int temp = keeper.top();
                keeper.pop();
                int temp2 = keeper.top();
                keeper.push(temp);
                keeper.push(temp+temp2);
            }
            else if (operations[i] == "D")
            {
                int temp = keeper.top();
                keeper.push(temp * 2);

            }
            else if (operations[i] == "C")
            {
                keeper.pop();

            }
            else
            {
                keeper.push(stoi(operations[i]));
            }
        }

        int count = 0;
        while(!keeper.empty())
        {
            count = count + keeper.top();
            keeper.pop();
        }

        return count;
        
    }
};