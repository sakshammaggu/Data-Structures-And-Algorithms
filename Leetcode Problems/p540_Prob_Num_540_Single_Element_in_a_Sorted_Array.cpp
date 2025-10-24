class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) 
    {
        if (nums.size()==1)
        {
            return nums[0];
        }

        if (nums[0]!=nums[1])
        {
            return nums[0];
        }

        if (nums[nums.size()-1]!=nums[nums.size()-2])
        {
            return nums[nums.size()-1];
        }

        int low=0;
        int high=nums.size()-1; 

        int mid=low+(high-low)/2;

        while (low<=high)
        {
            // if we get mid element which is greater than prev and smaller than next then it's our single element
            if (nums[mid]>nums[mid-1] && nums[mid]<nums[mid+1])
            {
                return nums[mid];
            }

            // if we get prev element equal to mid element
            else if (nums[mid]==nums[mid-1])
            {
                // (odd, even)
                if (mid%2==0)
                {
                    high=mid-1;
                }

                // (even, odd)
                else
                {
                    low=mid+1;
                }
            }

            else
            {
                // (even, odd)
                if (mid%2==0)
                {
                    low=mid+1;
                }

                // (odd, even)
                else
                {
                    high=mid-1;
                }
            }

            mid=low+(high-low)/2;
        }

        return -1;
    }
};
// time complexity: O(log n)
// space complexity: O(1)