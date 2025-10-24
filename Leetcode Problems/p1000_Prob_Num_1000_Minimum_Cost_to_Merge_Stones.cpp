/*
class Solution {
private:
    int merge(int l, int r, int m, int &k, vector<int> &stones) {
        if (l == r) {
            if (m == 1) {
                return 0;
            } else {
                return 1e9;
            }
        } 

        if ((r - l + 1 - m) % (k - 1) != 0) return 1e9;

        if (m == 1) {
            int ans = merge(l, r, k, k, stones) + accumulate(stones.begin() + l, stones.begin() + r + 1, 0);
            return ans;
        }

        int ans = 1e9;
        for (int mid=l; mid<r; mid+=(k-1)) {
            int left = merge(l, mid, 1, k, stones);
            int right = merge(mid+1, r, m-1, k, stones);
            int temp = left + right;
            ans = min(ans, temp);
        }

        return ans;
    }
public:
    int mergeStones(vector<int>& stones, int k) {
        int n = stones.size();
        if ((n-1) % (k-1) != 0) return -1;

        int ans = merge(0, n-1, 1, k, stones);
        return ans;
    }
};
*/
class Solution {
    private:
        int merge(int l, int r, int m, int &k, vector<int> &stones, vector<vector<vector<int>>> &dp) {
            if (l == r) {
                if (m == 1) {
                    return 0;
                } else {
                    return 1e9;
                }
            } 
    
            if ((r - l + 1 - m) % (k - 1) != 0) return 1e9;
    
            if (m == 1) {
                int ans = merge(l, r, k, k, stones, dp) + accumulate(stones.begin() + l, stones.begin() + r + 1, 0);
                return ans;
            }
    
            if (dp[l][r][m] != -1) return dp[l][r][m];
    
            int ans = 1e9;
            for (int mid=l; mid<r; mid+=(k-1)) {
                int left = merge(l, mid, 1, k, stones, dp);
                int right = merge(mid+1, r, m-1, k, stones, dp);
                int temp = left + right;
                ans = min(ans, temp);
            }
    
            dp[l][r][m] = ans;
            return dp[l][r][m];
        }
    public:
        int mergeStones(vector<int>& stones, int k) {
            int n = stones.size();
            if ((n-1) % (k-1) != 0) return -1;
    
            vector<vector<vector<int>>> dp(n, vector<vector<int>>(n, vector<int> (k+1, -1)));
            int ans = merge(0, n-1, 1, k, stones, dp);
            return ans;
        }
    };