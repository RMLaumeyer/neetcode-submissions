class Solution {
public:
    void backtrack(int n, int open, int closed,
                   string cur, vector<string>& result)
    {
        if (open == n && closed == n)
        {
            result.push_back(cur);
            return;
        }

        if (open < n)
        {
            backtrack(n, open + 1, closed, cur + "(", result);
        }

        if (closed < open)
        {
            backtrack(n, open, closed + 1, cur + ")", result);
        }
    }

    vector<string> generateParenthesis(int n)
    {
        vector<string> result;

        backtrack(n, 0, 0, "", result);

        return result;
    }
};