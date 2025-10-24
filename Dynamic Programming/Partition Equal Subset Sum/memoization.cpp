#include<vector>
using namespace std;

class Solution {
private:
    bool solve(int idx, int target, vector<int> &nums, vector<vector<int>> &dp) {
        if (target == 0) return true;
        if (idx == 0) return (nums[0] == target);
        if (dp[idx][target] != -1) return dp[idx][target];

        bool notTaken = solve(idx-1, target, nums, dp);
        bool taken = false;
        if (target >= nums[idx]) taken = solve(idx-1, target-nums[idx], nums, dp);

        dp[idx][target] = notTaken || taken;
        return dp[idx][target];
    }
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int totalSum = 0;
        for (int num:nums) totalSum += num;

        if (totalSum % 2 != 0) return false;
        int target = totalSum/2;

        vector<vector<int>> dp(n+1, vector<int>(target+1, -1));
        bool ans = solve(n-1, target, nums, dp);
        return ans;
    }
};

// time complexity: O(n*target)
// space complexity: O(n*target)