#include<vector>
using namespace std;

class Solution {
private:
    bool solve(int idx, int target, vector<int> &nums) {
        if (target == 0) return true;
        if (idx == 0) return (nums[0] == target);

        bool notTaken = solve(idx-1, target, nums);
        bool taken = false;
        if (target >= nums[idx]) taken = solve(idx-1, target-nums[idx], nums);

        return notTaken || taken;
    }
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int totalSum = 0;
        for (int num:nums) totalSum += num;

        if (totalSum % 2 != 0) return false;
        int target = totalSum/2;

        bool ans = solve(n-1, target, nums);
        return ans;
    }
};

// time complexity: O(2^n)
// space complexity: O(n)