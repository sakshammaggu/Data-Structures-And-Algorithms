/*
class Solution {
public:
    int solve(int i, int amount, vector<int>& coins)
    {
        if (amount == 0)
            return 0;
        
        if (i < 0 || amount < 0)
            return INT_MAX;

        int pick = INT_MAX;
        if (amount >= coins[i])
            pick = solve(i, amount - coins[i], coins);

        int notPick=solve(i-1, amount, coins);

        if (pick != INT_MAX)
            pick += 1;

        int ans=min(pick, notPick);
        return ans;
    }
public:
    int coinChange(vector<int>& coins, int amount) 
    {
        int n=coins.size();
        int ans=solve(n-1, amount, coins);
        return (ans == INT_MAX) ? -1 : ans;
    }
};
*/

/*
class Solution {
public:
    int solve(int i, int amount, vector<int>& coins, vector<vector<int>> &dp)
    {
        if (amount == 0)
            return 0;
        
        if (i < 0 || amount < 0)
            return INT_MAX;

        if (dp[i][amount]!=-1)
            return dp[i][amount];

        int pick = INT_MAX;
        if (amount >= coins[i])
            pick = solve(i, amount - coins[i], coins, dp);

        int notPick=solve(i-1, amount, coins, dp);

        if (pick != INT_MAX)
            pick += 1;

        dp[i][amount]=min(pick, notPick);
        return dp[i][amount];
    }
public:
    int coinChange(vector<int>& coins, int amount) 
    {
        int n=coins.size();
        vector<vector<int>> dp (n+1, vector<int> (amount+1, -1));
        int ans=solve(n-1, amount, coins, dp);
        return (ans == INT_MAX) ? -1 : ans;
    }
};
*/

class Solution {
public:
    int solve(int &n, int &amount, vector<int>& coins)
    {
        vector<vector<int>> dp(n + 1, vector<int>(amount + 1, INT_MAX));

        dp[0][0] = 0;

        for (int i = 1; i <= n; i++)
        {
            dp[i][0] = 0; // No coins needed to make amount 0
            for (int j = 1; j <= amount; j++)
            {
                int pick = INT_MAX;
                if (j >= coins[i - 1] && dp[i][j - coins[i - 1]] != INT_MAX)
                    pick = dp[i][j - coins[i - 1]] + 1;

                int notPick = dp[i - 1][j];

                dp[i][j] = min(pick, notPick);
            }
        }
        
        return dp[n][amount];
    }

public:
    int coinChange(vector<int>& coins, int amount) 
    {
        int n = coins.size();
        int ans = solve(n, amount, coins);
        return (ans == INT_MAX) ? -1 : ans;
    }
};