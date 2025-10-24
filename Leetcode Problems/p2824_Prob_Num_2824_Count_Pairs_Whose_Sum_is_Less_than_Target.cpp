class Solution {
public:
    int countPairs(vector<int>& nums, int target) 
    {
        sort(nums.begin(), nums.end()); // sorting array

        // two pointer approach
        int i=0;
        int j=nums.size()-1;

        int count=0;
        while (i<j)
        {
            if (nums[i] + nums[j] < target) 
            {
                count += (j - i);   // Count all pairs between i and j
                i++;    // Move to the next unique element
            }

            else
            {
                j--;
            }
        }

        return count;
    }
};
// time complexity: o(n log(n))
// space complexity: o(1)