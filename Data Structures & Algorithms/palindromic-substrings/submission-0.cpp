class Solution {
public:
    bool helper(string& s, int i, int j, vector<vector<int>>& memo)
    {
        if (i >= j)
        {
            return true;
        }

        if (memo[i][j] != -1)
        {
            return memo[i][j];
        }

        memo[i][j] = s[i] == s[j] && helper(s, i + 1, j - 1, memo);

        return memo[i][j];
    }

    int countSubstrings(string s)
    {
        int n = s.size();
        vector<vector<int>> memo(n, vector<int>(n, -1));

        int count = 0;

        for (int i = 0; i < n; i++)
        {
            for (int j = i; j < n; j++)
            {
                if (helper(s, i, j, memo))
                {
                    count++;
                }
            }
        }

        return count;
    }
};