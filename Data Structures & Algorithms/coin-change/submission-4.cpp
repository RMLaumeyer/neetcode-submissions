class Solution {
public:
    int helper(vector<int>& coins, int amount,
               unordered_map<int, int>& memo)
    {
        if (amount == 0)
        {
            return 0;
        }

        if (amount < 0)
        {
            return INT_MAX - 1;
        }

        if (memo.count(amount) > 0)
        {
            return memo[amount];
        }

        int minr = INT_MAX - 1;

        for (int i = 0; i < coins.size(); i++)
        {
            minr = min(minr, 1 + helper(coins, amount - coins[i], memo));
        }

        memo[amount] = minr;

        return minr;
    }

    int coinChange(vector<int>& coins, int amount)
    {
        unordered_map<int, int> memo;

        int res = helper(coins, amount, memo);

        if (res == INT_MAX - 1)
        {
            return -1;
        }

        return res;
    }
};