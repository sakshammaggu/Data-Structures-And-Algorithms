class Solution {
public:
    int minOperations(vector<int>& nums) 
    {
        int ans = 0;
        for (int a: nums)
            if (a == ans % 2)
                ans++;
        return ans;
    }
};
// time complexity: O(n)
// space complexity: O(1)