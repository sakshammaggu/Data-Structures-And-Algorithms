class Solution {
public:
    int findNonMinOrMax(vector<int>& nums) 
    {
        // if the size is 1 or 2 then required element can't be present in this vector
        if (nums.size()==1 || nums.size()==2)
        {
            return -1;
        }

        int mini=*min_element(nums.begin(), nums.end());    // finding minimum element
        int maxi=*max_element(nums.begin(), nums.end());    // finding maximum element

        // loop till nums size
        for (int i=0; i<nums.size(); i++)
        {
            // if any element found which is neither maximum or minimum then returning that
            if(nums[i]!=mini && nums[i]!=maxi)
            {
                return nums[i];
            }
        }

        return -1;
    }
};
// time complexity: o(n)
// space complexity: o(1)