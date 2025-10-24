class Solution {
public:
    vector<int> runningSum(vector<int>& nums) 
    {
        vector<int> runningSum;

        int sum=0;
        
        for (int i=0; i<nums.size(); i++)
        {
            sum+=nums[i];   // updating sum whenever we reach ith element
            runningSum.push_back(sum);  // pushing immediately the sum
        }

        return runningSum;
    }
};
// time complexity: o(n)
// space complexity: o(n)