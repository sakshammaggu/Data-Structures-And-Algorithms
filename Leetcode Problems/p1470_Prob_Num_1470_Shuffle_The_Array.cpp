class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) 
    {
        vector<int> ans;

        // loop till n
        for (int i=0; i<n; i++)
        {
            ans.push_back(nums[i]); // firstly pushing the data from first half of array
            ans.push_back(nums[i+n]);   // then pushing the data from second half of array
        }

        return ans;
    }
};
// time complexity: o(n)
// space complexity: o(1)