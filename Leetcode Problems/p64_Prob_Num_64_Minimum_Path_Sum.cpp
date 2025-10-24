/*
class Solution {
private:
    int solve(int i, int j, vector<vector<int>>& grid)
    {
        if (i==0 && j==0)
            return grid[i][j];
        
        if (i<0 || j<0)
            return INT_MAX;

        int up=solve(i-1, j, grid);
        int left=solve(i, j-1, grid);
        
        int ans=min(up, left) + grid[i][j];
        return ans;
    }
public:
    int minPathSum(vector<vector<int>>& grid) 
    {
        int m=grid.size();
        int n=grid[0].size();

        int ans=solve(m-1, n-1, grid);
        return ans;
    }
};
*/

/*
class Solution {
private:
    int solve(int i, int j, vector<vector<int>>& grid, vector<vector<int>> &dp)
    {
        if (i==0 && j==0)
            return grid[i][j];
        
        if (i<0 || j<0)
            return INT_MAX;

        if (dp[i][j]!=-1)
            return dp[i][j];

        int up=solve(i-1, j, grid, dp);
        int left=solve(i, j-1, grid, dp);
        
        dp[i][j]=min(up, left) + grid[i][j];
        return dp[i][j];
    }
public:
    int minPathSum(vector<vector<int>>& grid) 
    {
        int m=grid.size();
        int n=grid[0].size();

        vector<vector<int>> dp(m, vector<int>(n, -1));
        int ans=solve(m-1, n-1, grid, dp);
        return ans;
    }
};
*/

class Solution {
private:
    int solve(vector<vector<int>>& grid, int &m, int &n)
    {
        vector<vector<int>> dp(m, vector<int>(n, 0));

        dp[0][0] = grid[0][0];

        // Initialize the first row
        for (int j = 1; j < n; j++) {
            dp[0][j] = dp[0][j - 1] + grid[0][j];
        }

        // Initialize the first column
        for (int i = 1; i < m; i++) {
            dp[i][0] = dp[i - 1][0] + grid[i][0];
        }

        for (int i = 1; i < m; i++) {
            for (int j = 1; j < n; j++) {
                int up = dp[i - 1][j];
                int left = dp[i][j - 1];

                dp[i][j] = min(up, left) + grid[i][j];
            }
        }

        return dp[m - 1][n - 1];
    }
public:
    int minPathSum(vector<vector<int>>& grid) 
    {
        int m = grid.size();
        int n = grid[0].size();

        int ans = solve(grid, m, n);
        return ans;
    }
};