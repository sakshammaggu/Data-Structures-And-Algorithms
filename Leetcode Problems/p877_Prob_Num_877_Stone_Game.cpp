class Solution {
private:
    int solve(int i, int j, vector<int>& piles, vector<vector<int>> &dp)
    {
        if (i>j)
            return 0;

        if (dp[i][j]!=-1)
            return dp[i][j];
        
        // on choosing curr ele, the player always has a chance to choose second element despite being what the next player takes
        int playerPick1st = piles[i] + solve(i+2, j, piles, dp);
        int playerPickLast = piles[j] + solve(i, j-2, piles, dp);

        dp[i][j]=max(playerPick1st, playerPickLast);
        return dp[i][j];
    }
public:
    bool stoneGame(vector<int>& piles) 
    {
        int n=piles.size();

        if (n==2)
            return max(piles[0], piles[1]);

        vector<vector<int>> dp(n+1, vector<int>(n+1, -1));

        int ans=solve(0, n-1, piles, dp);

        int totalSum=0;
        for (int i=0; i<n; i++)
            totalSum+=piles[i];

        if (ans>totalSum/2)
            return true;

        return false;
    }
};
// time complexity: O(n^2)
// time complexity: O(n^2)