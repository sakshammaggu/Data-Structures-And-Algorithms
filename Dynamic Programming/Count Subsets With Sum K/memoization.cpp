#include <iostream>
#include <vector>
using namespace std;

int solve(int idx, int k, vector<int> &nums, vector<vector<int>> &dp) {
    if (k == 0) return 1;
    if (idx == 0) return (nums[idx] == k);
    if (dp[idx][k] != -1) return dp[idx][k];

    int notPick = solve(idx - 1, k, nums, dp);
    int pick = 0;
    if (nums[idx] <= k)
        pick = solve(idx - 1, k - nums[idx], nums, dp);

    dp[idx][k] = pick + notPick;
    return dp[idx][k];
}

int subarraySum(vector<int> &nums, int k) {
    int n = nums.size();
    vector<vector<int>> dp(n + 1, vector<int>(k + 1, -1));
    return solve(n - 1, k, nums, dp);
}

int main() {
    vector<int> nums = {1, 2, 3, 4};
    int k = 5;
    cout << "Number of subsets with sum " << k << " is: " << subarraySum(nums, k) << endl;
    return 0;
}

// time complexity: O(n*sum)
// space complexity: O(n*sum) + O(n)