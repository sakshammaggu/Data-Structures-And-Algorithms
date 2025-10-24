#include <iostream>
#include <vector>
using namespace std;

int minimumDifference(vector<int>& nums) {
    int n = nums.size();

    int totalSum = 0;
    for (int num:nums) {
        totalSum += num;
    }
    
    vector<vector<bool>> dp(n, vector<bool>(totalSum/2+1, false));
    
    for (int i=0; i<n; i++) {
        dp[i][0] = true;
    }
    if (nums[0]<=totalSum) dp[0][nums[0]] = true;

    for (int i=1; i<n; i++) {
        for (int j=0; j<=totalSum/2; j++) {
            bool notTaken = dp[i-1][j];
            bool taken = false;
            if (nums[i]<=j) taken = dp[i-1][j-nums[i]];
            dp[i][j] = notTaken || taken;
        }
    }

    int minDiff = 1e9;
    for (int sum1=0; sum1<=totalSum/2; sum1++) {
        if (dp[n-1][sum1]) {
            int sum2 = totalSum-sum1;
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

// time complexity: O(totalSum * n)
// space complexity: O(n* totalSum)