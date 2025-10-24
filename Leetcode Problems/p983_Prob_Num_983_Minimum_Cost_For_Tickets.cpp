/*
class Solution {
private:
    int solve(int idx, vector<int>& days, vector<int>& costs) {
        if (idx < 0) return 0;

        int cost1 = costs[0] + solve(idx-1, days, costs);

        int next7 = idx;
        while (next7 >=0  && days[next7] >= days[idx]-6)
            next7--;
        int cost2 = costs[1] + solve(next7, days, costs);

        int next30 = idx;
        while (next30 >= 0 && days[next30] >= days[idx]-29)
            next30--;
        int cost3 = costs[2] + solve(next30, days, costs);

        int ans = min(cost1, min(cost2, cost3));
        return ans;
    }
public:
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        int n = days.size();
        int ans = solve(n-1, days, costs);
        return ans;
    }
};
*/

// time complexity: O(3^n)
// space complexity: O(n)



/*
class Solution {
private:
    int solve(int idx, vector<int>& days, vector<int>& costs, vector<int> &dp) {
        if (idx < 0) return 0;
        if (dp[idx] != -1) return dp[idx];

        int cost1 = costs[0] + solve(idx-1, days, costs, dp);

        int next7 = idx;
        while (next7 >=0  && days[next7] >= days[idx]-6)
            next7--;
        int cost2 = costs[1] + solve(next7, days, costs, dp);

        int next30 = idx;
        while (next30 >= 0 && days[next30] >= days[idx]-29)
            next30--;
        int cost3 = costs[2] + solve(next30, days, costs, dp);

        dp[idx] = min(cost1, min(cost2, cost3));
        return dp[idx];
    }
public:
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        int n = days.size();
        vector<int> dp(n+1, -1);
        int ans = solve(n-1, days, costs, dp);
        return ans;
    }
};
*/

// time complexity: O(n^2)
// space complexity: O(n)

class Solution {
public:
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        int n = days.size();

        vector<int> dp(n+1, 0);
        dp[0] = min(costs[0], min(costs[1], costs[2]));

        for (int i=1; i<n; i++) {
            int cost1 = costs[0] + dp[i-1]; 

            int next7 = i-1;
            while (next7 >= 0  && days[next7] > days[i]-7)
                next7--;    
            int cost2 = costs[1];
            if (next7 >= 0)
                cost2 += dp[next7];

            int next30 = i-1;
            while (next30 >= 0 && days[next30] > days[i]-30)
                next30--;    
            int cost3 = costs[2];
            if (next30 >= 0)
                cost3 += dp[next30];

            dp[i] = min(cost1, min(cost2, cost3));
        }
        
        return dp[n-1];
    }
};

// time complexity: O(n^2)
// space complexity: O(n)