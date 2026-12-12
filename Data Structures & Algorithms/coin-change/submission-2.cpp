class Solution {
public:
    int helper(vector<int>& coins, int amount, int i,
               vector<vector<int>>& dp)
    {
        if (amount == 0)
        {
            return 0;
        }

        if (amount < 0 || i == coins.size())
        {
            return INT_MAX - 1;
        }

        if (dp[i][amount] != -1)
        {
            return dp[i][amount];
        }

        int minr = min(
            helper(coins, amount, i + 1, dp),
            1 + helper(coins, amount - coins[i], i, dp)
        );

        dp[i][amount] = minr;

        return minr;
    }

    int coinChange(vector<int>& coins, int amount)
    {
        vector<vector<int>> dp(coins.size(), vector<int>(amount + 1, -1));

        int res = helper(coins, amount, 0, dp);

        if (res >= INT_MAX - 1)
        {
            return -1;
        }

        return res;
    }
};