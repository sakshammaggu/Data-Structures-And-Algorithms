/*
class Solution {
private:
    int solve(int i, int j, int &m, int &n, vector<vector<int>>& grid)
    {
        if (i==m-1)
            return grid[i][j];
        
        if (i>=m || j>=n || j<0)
            return INT_MAX;

        int ans=INT_MAX;

        for (int t=0; t<n; t++)
        {
            if (t!=j)
            {
                int temp = grid[i][j] + solve(i + 1, t, m, n, grid);
                ans = min(ans, temp);
            }
        }

        return ans;
    }
public:
    int minFallingPathSum(vector<vector<int>>& grid) 
    {
        int m=grid.size();
        int n=grid[0].size();

        int ans=INT_MAX;
        for (int j=0; j<n; j++)
        {
            int temp=solve(0, j, m, n, grid);
            ans=min(temp, ans);
        }

        return ans;
        
    }
};
*/

class Solution {
private:
    int solve(int i, int j, int &m, int &n, vector<vector<int>>& grid, vector<vector<int>> &dp)
    {
        if (i==m-1)
            return grid[i][j];
        
        if (i>=m || j>=n || j<0)
            return INT_MAX;

        if (dp[i][j]!=-1)
            return dp[i][j];

        int ans=INT_MAX;

        for (int t=0; t<n; t++)
        {
            if (t!=j)
            {
                int temp = grid[i][j] + solve(i + 1, t, m, n, grid, dp);
                ans = min(ans, temp);
            }
        }

        dp[i][j]=ans;
        return dp[i][j];
    }
public:
    int minFallingPathSum(vector<vector<int>>& grid) 
    {
        int m=grid.size();
        int n=grid[0].size();

        vector<vector<int>> dp(m, vector<int> (n, -1));

        int ans=INT_MAX;
        for (int j=0; j<n; j++)
        {
            int temp=solve(0, j, m, n, grid, dp);
            ans=min(temp, ans);
        }

        return ans;
        
    }
};
// time complexity: o(m*(n^2))
// space complexity: o(m*n)