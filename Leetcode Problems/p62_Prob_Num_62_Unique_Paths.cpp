/*
class Solution {
private:
    int solve(int i, int j)
    {
        if (i==0 && j==0)
            return 1;
        if (i<0 || j<0)
            return 0;
        
        int left=solve(i, j-1);
        int up=solve(i-1, j);

        int ans=left+up;
        return ans;
    }
public:
    int uniquePaths(int m, int n) 
    {
        int ans=solve(m-1, n-1);
        return ans;
    }
};
*/

/*
class Solution {
private:
    int solve(int i, int j, vector<vector<int>> &dp)
    {
        if (i==0 && j==0)
            return 1;
        if (i<0 || j<0)
            return 0;
        if (dp[i][j]!=-1)
            return dp[i][j];
        
        int left=solve(i, j-1, dp);
        int up=solve(i-1, j, dp);

        dp[i][j]=left+up;
        return dp[i][j];
    }
public:
    int uniquePaths(int m, int n) 
    {
        vector<vector<int>> dp(m, vector<int> (n, -1));
        int ans=solve(m-1, n-1, dp);
        return ans;
    }
};
*/
class Solution {
public:
    int uniquePaths(int m, int n) 
    {
        vector<vector<int>> dp(m, vector<int> (n, 1));

        dp[0][0]=1;

        for (int i=1; i<m; i++)
        {
            for (int j=1; j<n; j++)
            {
                int up=dp[i-1][j];
                int left=dp[i][j-1];
                dp[i][j]=up+left;
            }
        }
    
        return dp[m-1][n-1];
    }
};
