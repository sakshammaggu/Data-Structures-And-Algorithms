class Solution {
public:
    bool increasingTriplet(vector<int>& nums) 
    {
        if (nums.size()<3)
            return false;

        int x=INT_MAX, y=INT_MAX;   // keeping track of two min no.

        for (int i=0; i<nums.size(); i++)
        {
            // if no. is less than or equal to x
            if (nums[i]<=x)
                x=nums[i];

            // if no. is greater than x and less than or equal to y
            else if (nums[i]<=y)
                y=nums[i];

            // triplet found
            else
                return true;
        }

        return false;
    }
};
// time complexity: O(n)
// space complexity: O(1)