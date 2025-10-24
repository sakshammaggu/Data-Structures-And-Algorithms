#include <iostream>
#include <vector>
using namespace std;

int solve(int idx, int target, vector<int> &nums, vector<vector<int>> &dp) {
    if (target == 0) return true;
    if (idx == 0) return (nums[0] == target);
    if (dp[idx][target] != -1) return dp[idx][target];

    bool notTaken = solve(idx-1, target, nums, dp);
    bool taken = false;
    if (target >= nums[idx]) 
        taken = solve(idx-1, target-nums[idx], nums, dp);

    dp[idx][target] = notTaken || taken;
    return dp[idx][target];
}

int minimumDifference(vector<int>& nums) {
    int n = nums.size();

    int totalSum = 0;
    for (int num:nums) {
        totalSum += num;
    }
    
    int minDiff = 1e9;
    for (int target = 0; target<=totalSum/2; target++) {
        vector<vector<int>> dp(n+1, vector<int>(target+1, -1));
        bool ans = solve(n-1, target, nums, dp);
        if (ans) {
            int sum1 = target;
            int sum2 = totalSum-target;
            int absDiff = abs(sum1-sum2);
            minDiff = min(minDiff, absDiff);
        }
    }

    return minDiff;
}

int main() {
    vector<int> nums1 = {1, 2, 3, 4};  // Example input
    cout << "Minimum Difference: " << minimumDifference(nums1) << endl;

    vector<int> nums2 = {3, 9, 7, 3};  // Example input
    cout << "Minimum Difference: " << minimumDifference(nums2) << endl;

    vector<int> nums3 = {1, 6, 11, 5};  // Example input
    cout << "Minimum Difference: " << minimumDifference(nums3) << endl;

    vector<int> nums4 = {1, 5, 11, 5};  // Example input
    cout << "Minimum Difference: " << minimumDifference(nums4) << endl;

    return 0;
}

// time complexity: O(totalSum * n * target)
// space complexity: O(n* target)