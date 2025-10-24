#include <iostream>
#include <vector>
using namespace std;

int subarraySum(vector<int> &nums, int k) {
    int n = nums.size();
    vector<vector<int>> dp(n, vector<int>(k + 1, 0));
    
    for (int i = 0; i < n; i++) dp[i][0] = 1;
    if (nums[0] <= k) dp[0][nums[0]] = 1;
    
    for (int i = 1; i < n; i++) {
        for (int target = 0; target <= k; target++) {
            int notPick = dp[i - 1][target];
            int pick = (nums[i] <= target) ? dp[i - 1][target - nums[i]] : 0;
            dp[i][target] = pick + notPick;
        }
    }
    return dp[n - 1][k];
}

int main() {
    vector<int> nums = {1, 2, 3, 4};
    int k = 5;
    cout << "Number of subsets with sum " << k << " is: " << subarraySum(nums, k) << endl;
    return 0;
}

// Time complexity: O(n * k)
// Space complexity: O(n * k)
