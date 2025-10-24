class Solution {
public:
    void sortColors(vector<int>& nums) 
    {
        int low=0, mid=0, high=nums.size()-1;

        while (mid<=high)
        {
            // to place 0 in sorted place
            if (nums[mid]==0)
            {
                swap(nums[low], nums[mid]);
                low++;
                mid++;
            }

            // nothing to 2 because 1 is in sorted place
            else if (nums[mid]==1)
            {
                mid++;
            }

            // placing 2 in sorted place
            else if (nums[mid]==2)
            {
                swap(nums[mid], nums[high]);
                high--;
            }
        }
    }
};
// time complexity: O(n)
// space complexity: O(1)