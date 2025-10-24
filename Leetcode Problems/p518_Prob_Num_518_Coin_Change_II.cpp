/*
class Solution {
private:
    int solve(int idx, int amount, vector<int> &coins) {
        if (idx == 0) {
            if (amount % coins[0] == 0) return 1;
            else return 0;
        }

        if (amount == 0) return 1;

        int notPick = solve(idx - 1, amount, coins); 
        int pick = 0;

        if (coins[idx] <= amount) {
            pick = solve(idx, amount - coins[idx], coins); 
        }

        return pick + notPick;
    }
public:
    int change(int amount, vector<int>& coins) {
        int n = coins.size();
        int ans = solve(n-1, amount, coins);
        return ans;
    }
};
*/

/*
class Solution {
private:
    int solve(int idx, int amount, vector<int> &coins, vector<vector<int>> &dp) {
        if (idx == 0) {
            if (amount % coins[0] == 0) return 1;
            else return 0;
        }

        if (amount == 0) return 1;
        if (dp[idx][amount] != -1) return dp[idx][amount];

        int notPick = solve(idx - 1, amount, coins, dp); 
        int pick = 0;

        if (coins[idx] <= amount) {
            pick = solve(idx, amount - coins[idx], coins, dp); 
        }

        dp[idx][amount] = pick + notPick;
        return dp[idx][amount];
    }
public:
    int change(int amount, vector<int>& coins) {
        int n = coins.size();
        vector<vector<int>> dp(n, vector<int> (amount+1, -1));
        int ans = solve(n-1, amount, coins, dp);
        return ans;
    }
};
*/

class Solution {
    public:
        int change(int amount, vector<int>& coins) {
            int n = coins.size();
            vector<vector<unsigned long long>> dp(n, vector<unsigned long long> (amount+1, 0));
    
            for (int i=0; i<n; i++) {
                dp[i][0] = 1;
            }
    
            for (int target = 0; target <= amount; target++) {
                if (target % coins[0] == 0) {
                    dp[0][target] = 1;
                }
            }
    
            for (int i=1; i<n; i++) {
                for (int target=0; target<=amount; target++) {
                    unsigned long long notPick = dp[i-1][target];
                    unsigned long long pick = 0;
    
                    if (coins[i] <= target) {
                        pick += dp[i][target-coins[i]];
                    }
    
                    dp[i][target] = pick + notPick;
                }
            }
    
            return dp[n-1][amount];
        }
    };