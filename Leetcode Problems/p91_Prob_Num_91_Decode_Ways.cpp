/*
class Solution {
private:
    int solve(int i, string &s) {
        if (i==s.length()) return 1;
        if (s[i]=='0') return 0;

        int ans=solve(i+1, s);
        if (i<s.length()-1 && (s[i]=='1' || (s[i]=='2' && s[i+1]<'7')))
            ans+=solve(i+2, s);

        return ans;
    }
public:
    int numDecodings(string s) {
        if (s.empty()) return 0;
        int ans=solve(0, s);
        return ans;
    }
};
*/

/*
class Solution {
private:
    int solve(int i, string &s, vector<int> &dp) {
        if (i==s.length()) return 1;
        if (s[i]=='0') return 0;

        if (dp[i]!=-1) return dp[i];

        int ans=solve(i+1, s, dp);
        if (i<s.length()-1 && (s[i]=='1' || (s[i]=='2' && s[i+1]<'7')))
            ans+=solve(i+2, s, dp);

        dp[i]=ans;
        return dp[i];
    }
public:
    int numDecodings(string s) {
        if (s.empty()) return 0;

        int n=s.length();
        vector<int> dp(n+1, -1);
        int ans=solve(0, s, dp);
        return ans;
    }
};
*/

class Solution {
public:
    int numDecodings(string s) {
        if (s.empty()) return 0;

        int n=s.length();

        vector<int> dp(n+1);
        dp[n]=1;
        if (s[n-1] != '0') dp[n-1]=1;

        for (int i = n - 2; i >= 0; i--) {
            if (s[i] == '0') {
                dp[i] = 0;  
            } else {
                dp[i] = dp[i + 1];  
                if (i+1<n && (s[i] == '1' || (s[i] == '2' && s[i + 1] < '7'))) {
                    dp[i] += dp[i + 2];  
                }
            }
        }

        return dp[0];
    }
};