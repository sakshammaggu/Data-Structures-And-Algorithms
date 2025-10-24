class Solution {
public:
    int dominantIndex(vector<int>& nums) 
    {
        int maxi = *max_element(nums.begin(), nums.end()); // finding out max element in vector
        int max_index = -1; // Initialize max_index to -1

        // finding out index of the max element in the vector
        for (int i = 0; i < nums.size(); i++)
        {
            if (nums[i] == maxi)
            {
                max_index = i;
            }
            
            else if (maxi < nums[i] * 2)
            {
                // If any element is greater than or equal to twice the max, return -1
                return -1;
            }
        }

        // If max_index is valid (not -1), return it; otherwise, return -1
        return max_index;
    }
};
// time complexity: o(n)
// space complexity: o(1)