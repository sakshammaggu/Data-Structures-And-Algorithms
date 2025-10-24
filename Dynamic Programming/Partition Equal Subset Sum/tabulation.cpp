#include<vector>
using namespace std;

class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int totalSum = 0;
        for (int num:nums) 
            totalSum += num;

        if (totalSum % 2 != 0) return false;
        int target = totalSum/2;

        vector<vector<bool>> dp(n+1, vector<bool>(target+1, false));
        
        for (int i=0; i<n; i++) {
            dp[i][0] = true;
        }
        if (nums[0] <= target) dp[0][nums[0]] = true;

        for (int i=1; i<n; i++) {
            for (int j=1; j<=target; j++) {
                bool notTaken = dp[i-1][j];
                bool taken = false;
                if (j >= nums[i]) taken = dp[i-1][j-nums[i]];
                dp[i][j] = notTaken || taken;
            }
        }

        return dp[n-1][target];
    }
};

// time complexity: O(n*target)
// space complexity: O(n*target)