#include <iostream>
#include <vector>
using namespace std;

int solve(int idx, int k, vector<int> &nums) {
    if (k == 0) return 1;
    if (idx == 0) return (nums[idx] == k);

    int notPick = solve(idx - 1, k, nums);
    int pick = 0;
    if (nums[idx] <= k)
        pick = solve(idx - 1, k - nums[idx], nums);

    return pick + notPick;
}

int subarraySum(vector<int> &nums, int k) {
    int n = nums.size();
    return solve(n - 1, k, nums);
}

int main() {
    vector<int> nums = {1, 2, 3, 4};
    int k = 5;
    cout << "Number of subsets with sum " << k << " is: " << subarraySum(nums, k) << endl;
    return 0;
}

// time complexity: O(2^n)
// space complexity: O(n)