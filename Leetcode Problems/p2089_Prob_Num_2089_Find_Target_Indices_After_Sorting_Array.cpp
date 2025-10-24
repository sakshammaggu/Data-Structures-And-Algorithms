class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) 
    {
        sort(nums.begin(), nums.end()); // sorting array

        vector<int> ans;

        for (int i=0; i<nums.size(); i++)
        {
            // pushing target index if target is found
            if (nums[i]==target)
            {
                ans.push_back(i);
            }
        }

        return ans;
    }
};
// time complexity: o(n log(n))
// space complexity: o(n)