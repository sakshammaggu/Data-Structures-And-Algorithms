/*
class Solution {
private:
    int solve(int n) {
        if (n == 0 || n == 1) return 1;
        int ans = 0;

        for (int i=1; i<=n; i++) {
            int left = solve(i-1);
            int right = solve(n-i);
            ans += left*right;
        }

        return ans;
    }
public:
    int numTrees(int n) {
        int ans = solve(n);
        return ans;
    }
};
*/

/*
class Solution {
private:
    int solve(int n, vector<int> &dp) {
        if (n == 0 || n == 1) return 1;
        if (dp[n]!=-1) return dp[n];

        int ans = 0;

        for (int i=1; i<=n; i++) {
            int left = solve(i-1, dp);
            int right = solve(n-i, dp);
            ans += left*right;
        }

        dp[n]=ans;
        return dp[n];
    }
public:
    int numTrees(int n) {
        vector<int> dp(n+1, -1);
        int ans = solve(n, dp);
        return ans;
    }
};
*/

class Solution {
public:
    int numTrees(int n) {
        vector<int> dp(n+1, 0);
        dp[0]=1;
        dp[1]=1;

        for (int i=2; i<=n; i++) {
            for (int j=1; j<=i; j++) {
                int left = dp[j-1];
                int right = dp[i-j];
                dp[i] += left*right;
            }
        }

        return dp[n];
    }
};