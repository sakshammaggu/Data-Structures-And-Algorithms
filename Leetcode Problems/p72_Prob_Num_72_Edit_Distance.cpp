/*
class Solution {
private:
    int solve(int i, int j, string &word1, string &word2)
    {
        if (i==word1.length())
            return word2.length()-j;
        
        if (j==word2.length())
            return word1.length()-i;

        int ans=0;

        if (word1[i]==word2[j])
            return solve(i+1, j+1, word1, word2);

        else
        {
            int insert=1+solve(i, j+1, word1, word2);
            int del=1+solve(i+1, j, word1, word2);
            int replace=1+solve(i+1, j+1, word1, word2);

            ans=min(insert, min(del, replace));
        }
        
        return ans;
    }
public:
    int minDistance(string word1, string word2) 
    {
        int ans=solve(0, 0, word1, word2);
        return ans;
    }
};
*/

class Solution {
private:
    int solve(int i, int j, string &word1, string &word2, vector<vector<int>> &dp)
    {
        if (i==word1.length())
            return word2.length()-j;
        
        if (j==word2.length())
            return word1.length()-i;

        int ans=0;

        if (dp[i][j]!=-1)
            return dp[i][j];

        if (word1[i]==word2[j])
            return solve(i+1, j+1, word1, word2, dp);

        else
        {
            int insert=1+solve(i, j+1, word1, word2, dp);
            int del=1+solve(i+1, j, word1, word2, dp);
            int replace=1+solve(i+1, j+1, word1, word2, dp);

            ans=min(insert, min(del, replace));
        }
        
        dp[i][j]=ans;
        return dp[i][j];
    }
public:
    int minDistance(string word1, string word2) 
    {
        int n=word1.length();
        int m=word2.length();
        vector<vector<int>> dp(n,vector<int> (m,-1));

        int ans=solve(0, 0, word1, word2, dp);
        return ans;
    }
};