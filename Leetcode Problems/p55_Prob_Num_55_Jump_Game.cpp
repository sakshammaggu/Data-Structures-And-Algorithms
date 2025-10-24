/*
class Solution {
private:
    bool solve(int i, vector<int> &nums, int &n)
    {
        if (i==n-1)
            return true;
        if (i>=n)
            return false;
        
        for (int t=1; t<=nums[i]; t++)
        {
            bool ans=solve(i+t, nums, n);
            if (ans)
                return true;
        }

        return false;
    }
public:
    bool canJump(vector<int>& nums) 
    {
        int n=nums.size();
        bool ans=solve(0, nums, n);
        return ans;
    }
};
*/

/*
class Solution {
private:
    bool solve(int i, vector<int> &nums, int &n, vector<bool> &dp)
    {
        if (i==n-1)
            return true;
        if (i>=n)
            return false;
        if (dp[i])
            return dp[i]; 
        
        for (int t=1; t<=nums[i]; t++)
        {
            bool ans=solve(i+t, nums, n, dp);
            if (ans)
                dp[i]=ans;
        }

        return dp[i];
    }
public:
    bool canJump(vector<int>& nums) 
    {
        int n=nums.size();
        vector<bool> dp(n+1, false);
        bool ans=solve(0, nums, n, dp);
        return ans;
    }
};
*/

class Solution {
public:
    bool canJump(vector<int>& nums) 
    {
        int n=nums.size();

        vector<bool> dp(n, false);
        dp[n-1] = true;

        for (int i = n - 2; i >= 0; i--) 
        {
            int maxJump = min(i + nums[i], n - 1);  // Calculate the maximum position we can reach from index i

            for (int j = i + 1; j <= maxJump; j++) 
            {
                if (dp[j])  // If we can reach the end from dp[j], then dp[i] is also true
                {
                    dp[i] = true;
                    break;
                }
            }
        }

        return dp[0];
    }
};